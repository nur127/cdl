// E->TP
// P->@
// P->+TP
// T->FQ
// Q->@
// Q->*FQ
// F->i
// F->(E)
#include <bits/stdc++.h>
using namespace std;

map<char, vector<string>> grammer;
map<char, set<char>> first;
map<char, set<char>> follow;
vector<char> order;

int main()
{
    freopen("13_input.txt", "r", stdin);
    string production;
    while (getline(cin, production))
    {
        grammer[production[0]].push_back(production.substr(3));
        if (find(begin(order), end(order), production[0]) == end(order))
        {
            order.push_back(production[0]);
        }
    }
    cout << "\n======Grammer====== : \n"
         << endl;
    for (auto c : order)
    {
        cout << c << "->";
        for (auto x : grammer[c])
        {
            cout << x + "|";
        }
        cout << endl;
    }

    // First calculation
    for (int i = order.size() - 1; i >= 0; i--)
    {
        for (auto x : grammer[order[i]])
        {
            for (int j = 0; j < x.size(); j++)
            {
                if (x[j] < 'A' || x[j] > 'Z')
                {
                    first[order[i]].insert(x[j]);
                    break;
                }
                else
                {
                    for (auto f : first[x[j]])
                    {
                        first[order[i]].insert(f);
                    }
                    if (first[x[j]].find('@') == first[x[j]].end())
                    {
                        break;
                    }
                }
            }
        }
    }
    cout << "\n======First====== : \n"
         << endl;
    for (auto c : order)
    {
        cout << c << "->" << "{";
        for (auto x : first[c])
        {
            cout << x << ",";
        }
        cout << "}" << endl;
    }

    // Follow calculation
    follow[order[0]].insert('$');
    for( auto target : order){
        for(auto c : order){
            
            for(auto x : grammer[c]){
                bool stop = false ;
                int j = 0 ;
                for(int i = 0 ; i < x.size() ; i++){
                    if(x[i] == target){
                        for(j =i+1 ; j< x.size() ; j++){
                            if(x[j] < 'A' || x[j]>'Z'){
                                follow[target].insert(x[j]);
                                stop = true ;
                                break;
                            }
                            else{
                                for(auto f : first[x[j]]){
                                    if(f != '@'){
                                        follow[target].insert(f);
                                    }
                                }
                                if(first[x[j]].find('@') == first[x[j]].end()){
                                    stop = true ;
                                    break;
                                }
                            }
                        }
                    }
                    if(stop){
                        break;
                    }
                }
                if(j == x.size()){
                    for(auto f : follow[c]){
                        follow[target].insert(f);
                    }
                }
            }
        }
    }
   cout << "\n======Follow====== : \n"
         << endl;
    for (auto c : order)
    {
        cout << c << "->" << "{";
        for (auto x : follow[c])
        {
            cout << x << ",";
        }
        cout << "}" << endl;
    }



    return 0;
}




// E->{$,),}
// P->{$,),}
// T->{$,),+,}
// Q->{$,),+,}
// F->{$,),*,+,}


// E = {$, ), }
// P = {$, ), }
// T = {$, ), +, }
// Q = {$, ), +, }
// F = {$, ), *, +, }