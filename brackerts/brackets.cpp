# include <iostream>
# include <stack>

using namespace std ;


void checkParanthesis(string s){
    stack <pair<char, int>> stack;  
    
    for(int i = 0; i<s.length() ;i++ ){
        if (s[i]=='[' || s[i]=='('|| s[i]=='{'){
            stack.push({s[i],i+1});
        }
        else if (s[i]==']' || s[i]==')'|| s[i]=='}'){
            if(stack.empty()){ cout<< i+1; return;}
            else{
                char c = stack.top().first ;
                if((c == '[' && s[i]!=']')||(c=='('&& s[i]!=')')||(c=='{'&& s[i]!='}')){
                    cout << i+1 ;
                    return;
                }
                else stack.pop();
            }
        }
    }
    if(stack.empty()) cout<<"Success";
    else cout<<stack.top().second;
    return;

}

int main(){
    string s ;
    cin>> s ;
    checkParanthesis(s);
    return 0 ;
}