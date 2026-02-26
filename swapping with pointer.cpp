#include <iostream>
using namespace std;
void swap(int*a,int*b)
{
int temp;
temp=*a;
*a=*b;
*b=temp;
}
int main()
{
int x,y;
cout<<"Enter values..";
cin>>x>>y;
cout<<"value of first variable"<<x<<"\nvalue of second variable"<<y<<endl;
swap(&x,&y);
cout<<"value of the first variable"<<x<<"\nvalue of second variable"<<y<<endl;
}
    