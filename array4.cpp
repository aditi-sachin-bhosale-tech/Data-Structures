//Search for a given element in an array
#include <iostream>
using namespace std;
int main()
{
    int a[5], num, found = 0;

    cout<<"Enter 5 elements: ";

    for(int i = 0; i < 5; i++)
        cin >> a[i];
    cout<<"Enter element: ";
    cin>>num;
    for(int i = 0; i < 5; i++)
    {
        if(a[i] == num)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        cout<<"Element found";
    else
        cout<<"Element not found";

    return 0;
}