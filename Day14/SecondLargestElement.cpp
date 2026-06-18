#include<iostream>
using namespace std;

int main()
{
int a[100],n,i;
int largest,second;

cout<<"Enter size : ";
cin>>n;

for(i=0;i<n;i++)
cin>>a[i];

largest=second=-9999;

for(i=0;i<n;i++)
{
if(a[i]>largest)
{
second=largest;
largest=a[i];
}
else if(a[i]>second)
{
second=a[i];
}
}

cout<<"Second Largest = "<<second;

}