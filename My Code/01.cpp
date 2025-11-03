/*
Write a C program that read the following string:
“Md. Tareq Zaman, Part-3, 2011”
a) Count number of words, letters, digits and other characters.
b) Separates letters, digits and others characters.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    //    freopen("01.input.txt", "r", stdin);
    // string input;
    // getline(cin, input);
    freopen("01_input.txt","r",stdin);
    string str;
    getline(cin,str);
    int word= 1 , letter=0,digit=0,other=0;
    string words="",letters="",digits="",others="";

    for(char c : str){

        if (tolower(c) >= 'a' && tolower(c)<='z'){
            letter++;
            letters+=c;
        }
        else if(isdigit(c)){
            digit++;
            digits+=c;
        }
        else if(c == ' '){
            word++;
        }
        else{
            other++;
            others+=c;
        }

    }

    cout<<"Number of Letter : "<<letter<<endl;
    cout<<"Letters are : "<<letters<<endl;
    cout<<"Number of digit : "<<digit<<endl;
    cout<<"Digits Are : "<<digits<<endl;
    cout<<"Number of word : "<<word<<endl;
    cout<<"Number of Others Character : "<<other<<endl;
    cout<<"Other Characters are : "<<others<<endl;

    
}