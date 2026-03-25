#include<iostream>
using namespace std;
int main(){
    int matric[n][m]={{1,4,7},{2,7,3}};
int n=2,m=3;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            swap(matric[i][j],matric[j][i]);

            //return mat[j][i];
        }
    }
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<matric[i][j]<<"";

            //return mat[j][i];
        }
        cout<<endl;
    }
        
       
   // return 0;
}