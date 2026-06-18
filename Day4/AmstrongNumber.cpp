#include<iostream>
using namespace std;

int main()
{
int n,temp,d,sum=0;

cout<<"Enter number : ";
cin>>n;

temp=n;

while(n>0)
{
d=n%10;
sum=sum+(d*d*d);
n=n/10;
}

if(temp==sum)
cout<<"Armstrong";
else
cout<<"Not Armstrong";
}