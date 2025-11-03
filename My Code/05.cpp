/*
Build a lexical analyzer implementing the following regular expressions:
Float variable = (a-hA-Ho-zO-Z)(a-zA-Z0-9)*
Float Number = 0.(0-9)(0-9)|(1-9)(0-9)*.(0-9)(0-9)
Double Number = 0.(0-9)(0-9)(0-9)+|(1-9)(0-9)*.(0-9)(0-9)(0-9)+
Invalid Input or Undefined = Otherwise
*/
/*
int
bool
reverse
0.34
1.2
.544
5.4.5
0.6543
23.
888.5...55.33
*/

#include<bits/stdc++.h>
using namespace std;

int main(){

    string input ;
    freopen("05_input.txt","r",stdin);

    while(getline(cin,input)){
        cout <<"The Input is :"<<input<<endl;
        bool isvalid = true;

        if((tolower(input[0]) >='a' && tolower(input[0]) <='h') || (tolower(input[0]) >='o' && tolower(input[0]) <='z')){
            for( int i = 1 ; i<input.size(); i++){
                if(!isalnum(input[i])){
                    isvalid = false;
                    break;
                }
            }
            if(isvalid){
                cout<<"Float variable : "<<input<<endl;
            }

        }
        else if (isdigit(input[0])){
            int dotposition = -1;
            int dotcount = 0;
            for( int i=1 ; i < input.size() ;i++){
                if(input[i] == '.'){
                    dotcount++;
                    dotposition = i ;
                }
                else if (!isdigit(input[i]) && input[i] != '.'){
                    isvalid = false ; 
                    break;
                }
            }

            if( dotposition !=-1 && dotcount == 1){
                
            int fraction = input.substr(dotposition+1).size();
            if(fraction > 2){
                cout <<"The input is Double : "<<input<<endl;
            }
            else if (fraction == 2){
                cout <<"The input is Float : "<<input<<endl;
            }
            else{
                isvalid = false;
                
            }

            }
             else {
            isvalid = false;
        }
        }
         else {
            isvalid = false;
        }
       
         if(!isvalid){
            cout<<"Invalid Input : " <<input <<endl;
        
    }
    

    }

   
    
}