#include<iostream>
using namespace std;
void generateBinary(int n,string current){
    if(n==current.length()){
        cout<<current<<endl;
        return;
    
    }
    generateBinary(n,current+"A");
    generateBinary(n,current+"B");


}
int main(){
   
 generateBinary(3,"");
    
}
