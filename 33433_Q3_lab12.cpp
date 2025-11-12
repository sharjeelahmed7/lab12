#include<iostream>
#include<string>
using namespace std;
bool eq(int a1[],int a2[],int a,int b,int i=0,int j=0 ){
    if(a != b) return false;
  if(i==a && j==b) return true;  
    if(a1[i]!=a2[j]) return false;
    return eq(a1,a2,a,b,i+1,j+1);  
}
   
int main(){
  int a,b;
  cout<<"Enter size of first array :";
  cin>>a;
  cout<<"\nEnter size of seconf array :";
  cin>>b;
  int a1[a];
  cout<<"\nEnter element of first array :";
  for(int i=0;i<a;i++){
    cin>>a1[i];
  }
  int a2[b];
  cout<<"\nEnter element of second array :";
   for(int i=0;i<b;i++){
    cin>>a2[i];
  }
  if(eq(a1,a2,a,b)){
    cout<<"Equal";
  }else{
    cout<<"Not equal";
  }
    return 0;
}