#include<bits/stdc++.h>
using namespace std ;

map<char,vector<string>>grammer;
map<pair<char,char>,string>table;
map<char , set<char>>first;
map<char , set<char>>follow;
vector<char>order;



int main(){
    string production ;
    freopen("14_input.txt","r",stdin);

    while(getline(cin,production)){
      grammer[production[0]].push_back(production.substr(3));

      if(find(order.begin() , order.end() , production[0]) == order.end()){
        order.push_back(production[0]);
      }
    }

    // Printing the Grammer 
    cout<<"----"<<"Grammer"<<"------"<<endl;

    for(auto c : order){
        cout<<c<<"->";
        for(auto g : grammer[c]){
            cout << g << " |" ;

        }
        cout <<endl;
    }

    // Calculating First 
for( int i = order.size()-1 ; i >=0 ; i--){
    for(auto x : grammer[order[i]]){
        for(int j = 0 ; j < x.size() ; j++){
            if(x[j] < 'A' || x[j] >'Z'){
                first[order[i]].insert(x[j]);
                break;
            }
            else{
                for(auto u : first[x[j]]){
                    first[order[i]].insert(u);
                }
                if(first[x[j]].find('@') == first[x[j]].end()){
                    break;
                }
            }
        }
    }
}

   // Printing the First 
    cout<<"----"<<"First"<<"------"<<endl;

    for(auto c : order){
        cout<<c<<"->"<<"{";
        for(auto g : first[c]){
            cout << g <<",";

        }
        cout <<"}"<<endl;
    }

    // Follow 
    follow[order[0]].insert('$');
    for(auto target : order){
        for(auto c : order){
            for(auto x : grammer[c]){
                bool stop = false ;
                int j = 0 ;
                for(int i = 0 ; i < x.size(); i++){
                    if(x[i] == target){
                        for( j = i+1 ; j < x.size() ; j++){
                            if(x[j] > 'Z' || x[j] < 'A'){
                                follow[target].insert(x[j]);
                                stop = true ;
                                break ;
                            }
                            else{
                                for(auto u : first[x[j]]){
                                    if(u != '@'){
                                        follow[target].insert(u);
                                    }
                                }
                                if(first[x[j]].find('@') == first[x[j]].end()){
                                    stop = true;
                                 break;
                                }
                            }
                        }
                       
                    }
                     if(stop){
                        break;
                            
                        }
                }
                if(j = x.size()){
                    for( auto u : follow[c]){
                        follow[target].insert(u);
                    }
                }
            }
        }
    }



      // Printing the Follow 
    cout<<"----"<<"Follow"<<"------"<<endl;

    for(auto c : order){
        cout<<c<<"->"<<"{";
        for(auto g : follow[c]){
            cout << g <<",";

        }
        cout <<"}"<<endl;
    }


    for(auto row : order){
        for(auto col : first[row]){
            if(col != '@'){
                bool isSet = false ;
                for(auto str : grammer[row]){
                    if(str[0] == col){
                        table[{row,col}] = string(1,row) + "->" + str;
                        isSet = true ;
                    }
                }
                if(!isSet){
                    table[{row,col}] = string(1,row) + "->" + grammer[row][0];
                }
            }
        }
        if(first[row].find('@') != first[row].end()){
            for(auto col : follow[row]){
                 table[{row,col}] = string(1,row) + "-> @";
            }
        }
    }

 cout<<"_____Parse Table_____\n";

 vector<char>column ={'i', '+', '*', '(', ')', '$'};

 for(auto u : column){
    cout<<setw(15)<<u;
 }
 cout<<endl;
 for(auto row : order){
    cout<<row <<"  ";
    for(auto col : column){
        if(!table[{row,col}].empty()){
            cout << left<<setw(15)<<table[{row,col}];
        }
        else{
            cout<<"    " ;
        }

    }
    cout<<endl;
 }


}