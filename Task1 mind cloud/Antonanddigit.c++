#include<iostream>
#include<vector>
int const Antonyn1=256;
int const Antonyn2=32;
using namespace std;
int main(){
vector<int>kn;
int temp,sum=0;
cout<<"Enter 4 digits:";
for(int i=0;i<4;i++){
    cin>>temp;
    kn.push_back(temp);
    if(temp<0){
       kn.clear();
       cout<<"pls Enter +ve nums\n" ;
       return 0;
    }
    }
while((kn.at(0)!=0)&&(kn.at(2)!=0)&&(kn.at(3)!=0)){
    sum=sum+Antonyn1;
    kn.at(0)--;
    kn.at(2)--;
    kn.at(3)--;
}
if(kn.at(0)==0){
    cout<<"Result= ";
    cout<<sum;
    return 0;
}
else{
 while((kn.at(0)!=0)&&(kn.at(1)!=0)){
    sum=sum+Antonyn2;
    kn.at(0)--;
    kn.at(1)--;
 }   
    cout<<"Result= ";
    cout<<sum;
    return 0;
}
return 0;
}