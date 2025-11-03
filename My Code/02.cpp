/*
Write a program that read the following string:
“Munmun is the student of Computer Science & Engineering”.
a) Count how many vowels and Consonants are there?
b) Find out which vowels and consonants are existed in the above string?
c) Divide the given string into two separate strings, where one string only contains 
 the words started with vowel, and another contains the words started with consonant.
*/

#include<bits/stdc++.h>
using namespace std ;

 bool isvowel(char c){
    if(towlower(c) == 'a' ||towlower(c) == 'e' ||towlower(c) == 'i' ||towlower(c) == 'o' ||towlower(c) == 'u'  ){
        return true;
    }
    else{
        return false ;
    }
 }

int main(){
        freopen("02_input.txt","r",stdin);
        string str;
        getline(cin,str);
        int vowel= 0 , consonent= 0 ;
        string vowels , consonents , word;
        string v_words , c_words;

        for( char c : str ){
            if(isvowel(c)){
                vowel++;
                vowels+=c;
            }
            else if (tolower(c) >= 'a' && tolower(c)<='z'){
                consonent++;
                consonents+=c;
            }
            if (tolower(c) >= 'a' && tolower(c)<='z'){
                word+=c;
            }
            else if (c == ' '){
                if(isvowel(word[0])){
                    v_words = v_words + " " + word;
                    word = "";
                }
                else{
                    c_words  = c_words + " " + word ; 
                    word  ="";
                }
            }

        }

        if(isvowel(word[0])){
                    v_words = v_words + " " + word;
                    word = "";}
                else{
                    c_words  = c_words + " " + word ; 
                    word  ="";
                }

                cout << "Number of Vowels : " << vowel<<endl;
                cout<<"Vowels are " << vowels<<endl;

                cout << "Number of Consonent : " << consonent<<endl;
                cout<<"Consonent are " << consonents<<endl;

                cout <<"Vowel Words : "<<v_words<<endl;
                cout <<"Consonent Wordsn : "<<c_words<<endl;
}

