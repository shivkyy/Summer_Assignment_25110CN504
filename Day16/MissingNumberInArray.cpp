#include<iostream>
using namespace std;

int main()
{
int n,i,sum=0,total;
int a[100];

cout<<"Enter n : ";
cin>>n;

for(i=0;i<n-1;i++)
{
cin>>a[i];
sum=sum+a[i];
}

total=n*(n+1)/2;

cout<<"Missing Number = "<<total-sum;
}