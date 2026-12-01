#include<iostream>
using namespace std;
int main(){
  int heights[]={190,120,115,140,180,175,200};
  int count=0;
  int max_jump=0;
  for (size_t i = 0; i < 6; i++)
  {
   if(heights[i+1]>heights[i]){
    int jump=heights[i+1]-heights[i];
    count++;
    
  if(jump>max_jump){
    max_jump=jump;
   }
}
  }
cout<<count<<endl;
cout<<max_jump;
  
}