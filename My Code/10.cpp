#include<bits/stdc++.h>
using namespace std;

map<string,string>rules;
string stk ="",input;

void reduce(){
  for(auto rule :rules){
    if(stk.find(rule.first) != std::string::npos){
        int position = stk.find(rule.first);
        stk.erase(position);
        stk += rule.second;
        cout<<left<<setw(20)<<"$"+stk<<left<<setw(20)<<input+"$"<<left<<setw(20)<<" Reduce "<<rule.first <<"----->"<<rule.second<<endl;
        reduce();
        return;
    }
  }

}
int main(){
    freopen("10_input.txt","r",stdin);
    int n ;
    cin>>n;
    cin.ignore();
    for(int i = 0 ; i < n ; i++){
        string production;
        getline(cin,production);
        string lhs = production.substr(0,1);
        string rhs = production.substr(3);
        rules[rhs] = lhs ;
    }
    cin>>input;
    cout<<left<<setw(20)<<"Stack"<<left<<setw(20)<<"Input"<<left<<setw(20)<<"Action"<<endl;
    cout<<left<<setw(20)<<"$"<<left<<setw(20)<<input+"$"<<left<<setw(20)<<""<<endl;
    for(char c : input){
        stk += input[0];
        input.erase(0,1);
        cout<<left<<setw(20)<<"$"+stk<<left<<setw(20)<<input+"$"<<left<<setw(20)<<" Shift"<<endl;
        reduce();

    }

    if(stk == "E") cout<<"Accepted";
    else cout<<"Rejected";

}