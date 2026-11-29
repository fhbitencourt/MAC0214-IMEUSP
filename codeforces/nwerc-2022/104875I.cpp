#include<bits/stdc++.h>
using namespace std;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int c,d;cin>>c>>d;

    // a = diferenca entre fizz e outro fizz ou fizzbuzz
    // b ""

    int fizz=-1,buzz=-1, ansfizz=-1, ansbuzz=-1;

    for(int i=c;i<=d;++i){
        string s;cin>>s;
        if(s[0]!='F'&&s[0]!='B') continue;
        if(s=="Fizz" || s=="FizzBuzz"){
            if(fizz==-1)fizz=i;
            else{
                ansfizz = i-fizz;
                fizz=i; 
            }
        } 
        if(s=="Buzz" || s=="FizzBuzz"){
            if(buzz==-1)buzz=i;
            else{
                ansbuzz = i-buzz;
                buzz=i; 
            }
        } 
    }

    if(fizz == -1){
        ansfizz=d+1;
    }else if(ansfizz==-1){
        ansfizz=fizz;
    }

    if(buzz == -1){
        ansbuzz=d+1;
    }else if(ansbuzz==-1){
        ansbuzz=buzz;
    }

    cout << ansfizz << " " << ansbuzz << endl;
}