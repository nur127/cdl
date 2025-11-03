/*
Build a lexical analyzer implementing the following regular expressions:
Character variable =ch_(a-zA-Z0-9)(a-zA-Z0-9)*
Binary variable = bn_(a-zA-Z0-9)(a-zA-Z0-9)* 
Binary Number = 0(0|1)(0|1)*
Invalid Input or Undefined = Otherwise
*/

#include<bits/stdc++.h>
using namespace std ;

 int main (){
    freopen("06._input.txt","r",stdin);
    string word ;

    while (getline(cin , word))
    {
        bool isvalid = true;
        if(word.size() >= 4 && (word.substr(0,3) =="ch_" || word.substr(0,3) =="bn_") && isalnum(word[3])){
            for(int i = 4 ; i< word.size() ; i++){
                if(!isalnum(word[i])){
                    isvalid = false ;
                     break;
                }
            }
            if(isvalid){
                if(word.substr(0,3) == "ch_"){
                    cout<<word + " : is Character Variable"<<endl;
                }else{
                     cout<<word + " : is Binary Variable"<<endl;
                }
            }

        }

        else if (word.size() >= 2 && word[0] == '0' && (word[1] == '0' || word[1] =='1')){
            for(int i = 2 ; i < word.size(); i++){
                if(word[i] !='0' && word[i]!='1'){
                    isvalid = false;
                    break;
                }
            }
            if(isvalid){
                cout<< word + " : Binary Number"<<endl;
            }
        }
        else{
            isvalid = false;
        }
        if(!isvalid){
            cout<<word + " : Invalid Input"<<endl;
        }
    }
    

 }