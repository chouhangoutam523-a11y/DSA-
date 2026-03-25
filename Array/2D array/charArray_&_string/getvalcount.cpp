#include<iostream>
#include<string>
using namespace std;
int getvalcount(string str){
    int count =0;
    for(int i=0;i<str.length();i++){
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
            count++;

        }
    }
    return count;
}
int main(){
    string str="goutam";
    //cout<<"enter string";
    //cin>>str;
    cout<<getvalcount(str);
    return 0;
}