#include<iostream>
#include<vector>
using namespace std;
struct fruit{
int tree;
int num;
int sams=0;
vector<int>fruit_coor;
};
int main(){
struct fruit apple;
struct fruit orange;    
int house[2],temp;
cout<<"Enter House coordinates:";
for(int i=0;i!=2;i++){
    cin>>house[i];
}
cout<<"Enter both trees coordinates Apple/orange:";
cin>>apple.tree;
cin>>orange.tree;
cout<<"Enter number of Apple/Orange fruit:";
cin>>apple.num;
cin>>orange.num;
vector<int>afruit_coor;
vector<int>ofruit_coor;
cout<<"Enter Coordinates of Apple fuits from the tree:";
for(int i=0;i<apple.num;i++){
    cin>>temp;
    apple.fruit_coor.push_back(temp);
}
cout<<"Enter Coordinates of Orange fuits from the tree:";
for(int i=0;i<orange.num;i++){
    cin>>temp;
    orange.fruit_coor.push_back(temp);
}
for(int i=0;i<apple.num;i++){     //For apples
   if((apple.fruit_coor.at(i)+apple.tree>=house[0])&&(apple.fruit_coor.at(i)+apple.tree<=house[1])){
    apple.sams++;
   }
}
for(int i=0;i<orange.num;i++){     //For Orange
   if((orange.fruit_coor.at(i)+orange.tree>=house[0])&&(orange.fruit_coor.at(i)+orange.tree<=house[1])){
    orange.sams++;
   }
}
cout<<"APPLES=";
cout<<apple.sams;
cout<<"\nORANGES=";
cout<<orange.sams;
}