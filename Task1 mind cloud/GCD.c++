#include<iostream>
#include<vector>
using namespace std;
int main(){
     int num,result,temp ; //Number of integers&result
 cout<<"How many nums? =";
 cin>>num;
 vector<int>a;
 vector<int>arrgcd;
 cout<<"Enter numbers:";
 for(int i=0;i<num;i++){
  cin>>temp;
  a.push_back(temp);
  arrgcd.push_back((a.at(i))/2);
 }
 for(int i=0;i<num;i++){
  cout<<arrgcd.at(i)<<"\n";
 }
}