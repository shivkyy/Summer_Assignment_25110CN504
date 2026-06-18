#include<iostream>
using namespace std;

int main()
{
int a[100],n,i,x;
int low=0,mid,high;

cin>>n;

for(i=0;i<n;i++)
cin>>a[i];

cin>>x;

high=n-1;

while(low<=high)
{
mid=(low+high)/2;

if(a[mid]==x)
{
cout<<"Found";
return 0;
}
else if(a[mid]<x)
low=mid+1;
else
high=mid-1;
}

cout<<"Not Found";
}