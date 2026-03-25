#include<iostream>
using namespace std;
void spiralmat(int mat[][4],int n,int m){
   /* int j=0,i=n-1;
    //int mat[m-1][0]=32;
    while(j<n && i>=0){
    if (mat[i][j]==key){
        cout<<"founda is ("<<i<<","<<j<<") \n";
        return true;
    }else if (mat[i][j]<key){
          j++;
        }else {
            i--;
        }
      //  cout<<" not found \n";
       // return false;
        
    }
    cout<<" not found \n";
        return false;
   */ 
  cout<<*(*(mat+3)+1)<<endl;
}

int main(){
    int matrix[4][4]={{10,20,30,40},
                {15,25,35,45},
                {27,29,37,48},
                {32,33,39,50}};
                spiralmat(matrix,4,4);
                return 0;
}
















