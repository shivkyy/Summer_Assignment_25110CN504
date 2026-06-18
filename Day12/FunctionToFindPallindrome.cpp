#include<iostream>
using namespace std;

int palindrome(int n)
{
int temp=n,d,rev=0;

while(n>0)
{
d=n%10;
rev=rev*10+d;
n=n/10;
}

if(temp==rev)
return 1;
else
return 0;
}

int main()
{
int n;

cout<<"Enter number : ";
cin>>n;

if(palindrome(n))
cout<<"Palindrome";
else
cout<<"Not Palindrome";

}