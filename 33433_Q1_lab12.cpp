#include<iostream>
#include<string>
using namespace std;
bool sub(string a,string b,int i=0,int j=0){
    if(a.length()>b.length()) return false;
    if(i==a.length()) return true;
    if(j==b.length()) return false;
    if(a[i]==b[j])
    return sub(a,b,i+1,j+1);
    return sub(a,b,0,j+1);
}
int main(){
    string a,b;
    cout<<"Enter first string :";
    cin>>a;
    cout<<"\nEnter second string :";
    cin>>b;
    cout<<endl;
    if(sub(a,b)){
        cout<<"First string is subset";
    }else{
        cout<<"First string is not subset";
    }

    return 0;
}