#include <iostream>
using namespace std;
int main()
{
    int gcd, lcm, a, b, temp, x, y;
    cout<<"enter 2 numbers: ";
    cin>>a>>b;
    x=a;
    y=b;
    while(b!=0){
        temp=b;
        b=a%b;
        a=temp;
    }
    gcd=a;
    lcm=(x*y)/gcd;
    cout << "GCD of " << x << " and " << y << " is: " << gcd << endl;
    cout << "LCM of " << x << " and " << y << " is: " << lcm;
}