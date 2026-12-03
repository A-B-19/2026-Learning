#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int num,original,digit,count=0,sum=0;
    cout<<"Enter a number: ";
    cin>>num;
    original=num;
//counting number of digits
    int temp=num;
    while(temp>0){
        count++;
        temp=temp/10;
    }
//calculate armstrong number
    temp=num;
    while (temp>0){
        digit=temp%10;
        sum+=pow(digit,count);
        temp=temp/10;
    }
    if (sum==original){
        cout<<original<<" is an Armstrong number.";
    }
    else{
         cout << original << " is not an Armstrong number.";
    }
}