#include<iostream>
#include<string>
using namespace std;
bool reverse(string str1,string str2){
    if(str1.length()!=str2.length()){
        return false;
    }
    int idx=-1;
    for(int i=0;i<str1.length();i++){
        if(str1[i]!=str2[i]){
            idx=i;
            
            break;
        }
        if(idx==-1){
        return true;
        }
    }
    for(int i=idx+1;i<str1.length();i++){
        if(str1[i]!=str2[i]){
            swap(str1[idx],str1[i]);
            return str1==str2;
            
        }

    }
    return false;
}
int main(){
    string s1="bank";
    string s2="knab";
    reverse(s1,s2); 
    return 0;

}
  
