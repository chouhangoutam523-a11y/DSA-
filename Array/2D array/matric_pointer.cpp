#include<iostream>
using namespace std;
/*int fun(int mat[][3] ,int n, int m){

    int sum=0;
    int i=1;
    for(int j=0;j<m;j++){
        sum+=mat[i][j];
    
        
    }
   return sum;


}
int main(){
    int matric[3][3]={{1,4,7},{11,4,3},{2,7,3}};
    int result=fun(matric ,3,3);
    cout<< "result="<<result;
    return 0;
}*/
void matric(int matt[][2],int n,int m){
    int original={1,2,3,4};
    int size=4;
    int m=2,n=2;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
        cin>>matt[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
        cout<<matt[i][j]<<" ";
        }
    }
}
int main (){
    int mat[2][2]={1,2,3,4};
    matric(mat,2,2);

}