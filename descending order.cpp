#include<iostream>
using namespace std;
 
int main()
{
    int arr[5];                            // declare an array that will hold 5 integers
    cout<<"Enter the five values"<<endl;   // ask the user to type the values (ascending order)
    for(int x=0; x<5; x++)                 // loop through indexes 0,1,2,3,4
    {
        cin>>arr[x];                       // store each typed value into the array
    }
    cout<<"Original values of an Array"<<endl;
    for(int y=4; y>=0; y--)                 // loop again from first index to last index
    {
        cout<<arr[y]<<endl;                // print the element stored at index y
    }
    return 0;                              // program finished successfully
}
