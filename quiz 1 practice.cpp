//quiz practice
#include <iostream>
using namespace std;
int main(){

	int n=5;
		int arr[50];
	cout<<"enter elements of array";
	for(int i=0;i<n;i++){
		cin>>arr[i];
		
	}
	bool found=false;
	int data;
	cout<<"enter value you want to search";
	cin>>data;
	for(int i=0;i<n;i++){
		if(arr[i]==data){
			cout<<"value is found at index: "<<i<<endl;
			found=true;
		}
	
		}	if(!found){
				cout<<"value is not found at index";
		}
	}