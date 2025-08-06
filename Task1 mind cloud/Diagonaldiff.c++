#include<iostream>
#include<vector>
using namespace std;
int main(){
int rows,columns,sumleft=0,sumright=0,diff;
cout<<"Enter rows or columns=";
cin>>columns;
rows=columns;
int a[rows][rows];
cout<<"Enter matrix:\n";
for(int i=0;i<rows;i++){
  for(int j=0;j<rows;j++)
   cin>>a[i][j];
}
for(int i=0;i<rows;i++){
    sumleft+=a[i][i];
    sumright+=a[i][rows-1-i];
}
diff=abs(sumleft-sumright);
cout<<diff;

}