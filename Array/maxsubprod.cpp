#include<iostream>
using namespace std;
int maxsubprod(int *arr ,int n){
    int cmax=arr[0],cmin=arr[0];
      int res=0;
    for(int i=1;i<n;i++){
      
        cmax=max(arr[i],max(arr[i]*cmax,arr[i]*cmin));
          cmin=min(arr[i],min(arr[i]*cmin,arr[i]*cmax));
          res=max(cmax,res);
    }
    return res;
}
int main(){
    int arr[]={-2,0,-1};
    int n=sizeof(arr)/sizeof(int);
    int result=maxsubprod(arr,n);
    cout<<"maxsubprod="<<result;
}