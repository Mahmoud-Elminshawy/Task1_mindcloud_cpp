#include<iostream>
#include<vector>
using namespace std;
int main(){
vector<int>drink_percent;
int num_drinks,temp;
float result,sum=0;
cout<<"Enter number of drinks: ";
cin >>num_drinks;
cout<<"Enter percentage of Each drink: ";

for(int i=0;i<num_drinks;i++){
    cin>>temp;
    drink_percent.push_back(temp);
    sum=sum+temp;
}
result=sum/num_drinks;

cout<<result;
}