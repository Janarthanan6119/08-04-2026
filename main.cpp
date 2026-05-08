#include<iostream>
using namespace std;
int main(){
    string str;
    cin>>str;
    int sum=0;
    for(int i=0;i<str.length();i++){
        sum=sum+(str[i]-'0')*(i+1);
        // cout<<sum<<endl;
    }
    cout<<sum;
}