#include<bits/stdc++.h>
using namespace  std;

int precedence(char c){
    if(c == '^'){
        return 3;
    }
    else if (c == '*' || c =='/'){
        return 2;
    }
    else if (c == '-' || c =='+'){
        return 1;
    }
    else{
        return 0 ;
    }
}

string postfixx( string infix){
    string postfix = "";
    stack<char>stk;

    for(auto c : infix){
        if(tolower(c) >= 'a' && tolower(c)<= 'z'){
            postfix+=c;
        }
        else if(c == '('){
            stk.push(c);
        }
        else if(c == ')'){
            while(stk.top() != '('){
                postfix+=stk.top();
                stk.pop();
            }
            stk.pop();
            
        }

        else{
            if(!stk.empty() && precedence(c) <= precedence(stk.top())){
                postfix+=stk.top();
                stk.pop();

            }
            stk.push(c);
        }
    }

    while(!stk.empty()){
        postfix+=stk.top();
                stk.pop();
    }
    return postfix;
}

int main(){
    string infix ;
    freopen("16_input.txt","r",stdin);
    getline(cin,infix);
    cout<<postfixx(infix)<<endl;
    return 0 ;
}



