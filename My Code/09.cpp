/*
Write a program that will check an English sentence given in present indefinite form 
to justify whether it is syntactically valid or invalid according to the following Chomsky 
Normal Form: 
S -> SUB PRED 
SUB -> PN | P 
PRED -> V | V N 
PN -> Sagor | Selim | Salma | Nipu 
P -> he | she | i | we | you | they 
N -> book | cow | dog | home | grass | rice | mango 
V -> read | eat | take | run | write
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
string input;
freopen("09_input.txt","r",stdin);

vector<string> subject = {"Sagor", "Selim", "Salma", "Nipu", "he", "she", "I", "we", "you", "they"};
vector<string> verb = {"read", "eat", "take", "run", "write"};
vector<string> noun = {"book", "cow", "dog", "home", "grass", "rice", "mango"};


while (getline(cin,input))
{
    string word;
    vector<string>sen;
    bool isvalid = true;
    for(char c : input){
        if(c!= ' '){
            word+=c;
        }
        else{
            sen.push_back(word);
            word="";
        }
    }
    sen.push_back(word);

    if(sen.size() >3 || sen.size()<2){
        isvalid = false;
    }
    else{
        // cout<<sen[0]<<sen[1]<<sen[2]<<endl;
     
        if(find(begin(subject),end(subject),sen[0]) == subject.end()){
            isvalid = false;
        }
        if(find(begin(verb),end(verb),sen[1]) == verb.end()){
            isvalid = false;
        }
        if (sen.size() == 3){
            if(find(begin(noun),end(noun),sen[2]) == noun.end()){
            isvalid = false;
        }
        }
    }

    if(isvalid){
        cout<<input + " : Valid "<<endl;
    }
    else{

        cout<<input +" : Invalid"<<endl; 
    }


}
}

