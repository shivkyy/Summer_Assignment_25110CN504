#include<iostream>
using namespace std;

int armstrong(int n)
{
int temp=n,d,sum=0;

while(n>0)
{
d=n%10;
sum=sum+(d*d*d);
n=n/10;
}

if(temp==sum)
return 1;
else
return 0;
}

int main()
{
int n;

cout<<"Enter number : ";
cin>>n;

if(armstrong(n))
cout<<"Armstrong";
else
cout<<"Not Armstrong";

}