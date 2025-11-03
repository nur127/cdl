#include<bits/stdc++.h>
using namespace std ;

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

