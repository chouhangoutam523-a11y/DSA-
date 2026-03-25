#include<iostream>
using namespace std;
int trap(int *hieghts,int n){
    //leftmax
    int leftmax[20000],rightmax[20000];
    int leftmax[0]=INT8_MIN;
    cout<<"leftmax="<<leftmax[0]<<" ";
    for(int i=0;i<n;i++){
        leftmax[i]=max(leftmax[i-1],hieghts[i-1]);
        cout<<leftmax[i]<<" ";
    }
    cout<<endl;
    int rightmax[n-1]=INT8_MAX;
    for(int n-2;i>=0;i--){
        rightmax[i]=max(rightmax[i+1],hieghts[i+1])
        cout<<rightmax[i]<<" ";
    }
    cout<<endl;

}
    int waterTrapped=0;
    for(int i=0;i<n;i++){
        int currwater=min(leftmax[i],rightmax[i]-hieghts[i]);
        if(currmax>0){
            waterTrapped+=currwater;

        }
    }
    cout<<"water trapping="<<waterTrapped<<endl;

    int main(){
        int hieghts[]={1,8,6,2,5,4,8,3,7}
            int n=sizeof(arr)/sizeof(int);
            cout<<trap(hieghts,n);
        
        return 0;
    }

