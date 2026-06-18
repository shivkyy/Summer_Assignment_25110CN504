#include<iostream>
using namespace std;

int main()
{
int a[100],n,i,j;

cout<<"Enter size : ";
cin>>n;

for(i=0;i<n;i++)
cin>>a[i];

for(i=0;i<n;i++)
{
for(j=i+1;j<n;j++)
{
if(a[i]==a[j])
a[j]=-1;
}
}

for(i=0;i<n;i++)
{
if(a[i]!=-1)
cout<<a[i]<<" ";
}
}