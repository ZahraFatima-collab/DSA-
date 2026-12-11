#include <iostream>
using namespace std;


int main(){
	int n;

	cout<<"enter num of elements "<<endl;
	cin>>n;
		int arr[n];
	for(int i=0;i<n;i++){
	cout<<"enter elements of array "<<endl;
	cin>>arr[i];
	}
	
	
	for(int x=0;x<n;x++){
		cout<<arr[x]<<endl;
	}
	
}