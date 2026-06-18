#include<iostream>
using namespace std;

int prime(int n)
{
int i,count=0;

for(i=1;i<=n;i++)
{
if(n%i==0)
count++;
}

if(count==2)
return 1;
else
return 0;

}

int main()
{
int n;

cout<<"Enter number : ";
cin>>n;

if(prime(n))
cout<<"Prime";
else
cout<<"Not Prime";

}