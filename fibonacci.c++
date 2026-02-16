//0,1,1,2,3,5,8,13,21
#include<iostream>
using namespace std;
int main(){
int fn,sn,sum,n;
fn=0;
sn=1;
sum=0;
n=0;
cout<<"enter number limit\n";
cin>>n;
cout<<"fibonacci: ";
for (int i = 0; i <n; i++)
{
    
if (i==0||i==1)
{
    cout<<i<<",";}
//swape
sum=fn+sn;
fn=sn;
sn=sum;
cout<<sum<<",";
}


    return 0;
}