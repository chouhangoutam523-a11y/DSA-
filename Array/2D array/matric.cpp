#include<iostream>
using namespace std;
void fun(int mat[][3] ,int n, int m, int key){
    int count=0;
    for(int i=0;i<n;i++)
  {  for(int j=0;j<m;j++){
        if(mat[i][j]==key){
            count++;
        }
    
        
    }}
cout<<"total no. ="<<count;
   

}
int main(){
    int matric[3][3]={{1,3,7},{11,4,3},{3,7,3}};
    //int result=
    fun(matric ,3,3,3);
    //cout<< "result="<<result;
    return 0;
}