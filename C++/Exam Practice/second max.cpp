#include <iostream>
using namespace std;
int main()
{
    int array[100], n;
    cout<<"enter no of elements: ";
    cin>>n;
    for (int i=0;i<n;i++)
    {
        cout<<"element number "<<i+1<<": ";
        cin>>array[i];
    }
    cout<<"{ ";
    for (int i=0;i<n;i++)
    {
        cout<<array[i]<<" ";
    }
    cout<<"}";
    int largest=array[0];
    int second=array[0];
    for (int i=0; i<n; i++)
    {
        if(array[i]>largest)
        {
            second=largest;
            largest=array[i];
        }
        else if(array[i]>second && array[i]!=largest)
        {
            second=array[i];
        }
    }
    cout<<"\nsecond largest element: "<<second;
}