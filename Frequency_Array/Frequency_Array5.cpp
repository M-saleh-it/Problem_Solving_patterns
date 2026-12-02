#include<iostream>
using namespace std;
int main(){
int freq[26]={0};
string s={"programming"};
for(int i=0;i<s.length();i++){
    int item=s[i]-'a';
    freq[item]++;
}
for(int i=0;i<26;i++){
if(freq[i]==2){
    cout<<char (i+'a')<<"  ";
}
}
return 0;
}
