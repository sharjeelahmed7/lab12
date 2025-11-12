#include<iostream>
#include<string>
using namespace std;
bool pal(string a,int i=0){
    if(i==a.length())
    return true;
    if(a[i]!=a[a.length()-1-i]) return false;
    return pal(a,i+1);
}
int main(){
    string a;
    cout<<"Enter string :";
    cin>>a;
    cout<<endl;
    if(pal(a)){
        cout<<"Palindrome";
    }else{
        cout<<"Not palindrome";
    }
    return 0;
}