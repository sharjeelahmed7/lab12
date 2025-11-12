#include<iostream>
#include<climits>
using namespace std;
int kadane(int a[],int n,int cmax,int gmax,int i=0){
    if(i==n) return gmax;
    if(a[i]<cmax+a[i]){
        cmax=cmax+a[i];
    }else{
        cmax=a[i];
    }
    if(gmax<cmax){
        gmax=cmax;
    }
    return kadane(a,n,cmax,gmax,i+1);
}
int main(){
    int n;
    int cmax=0;
    cout<<"Enter size of array :";
    cin>>n;
    cout<<"\nEnter elements of array :";
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<endl;
    cout<<"Maximum subarray sum is :"<<kadane(a,n,cmax,INT_MIN);

    return 0;
}