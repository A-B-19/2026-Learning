#include <iostream>
using namespace std;
int main()
{
    int num, ognum, revnum=0, remainder;
    cout<<"enter a number: ";
    cin>>num;
    ognum=num;
    while(num!=0){
        remainder=num%10;
        revnum=revnum*10+remainder;
        num=num/10;
    }
    if(ognum==revnum){cout<<"\nyes its a palindrome";}
    else{cout<<"not a palindrome";}
}