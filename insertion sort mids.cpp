#include <iostream>
using namespace std;
int main(){
	//insertion sort
	int arr[100];
	int n=5;
		cout<<"enter elements"<<endl;
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
for(int i=0;i<n;i++){
	int temp=arr[i];
}
int j=i-1;
while(j>=0 && arr[j]>temp){
	arr[j+1]=arr[j];
	j--;
}
arr[j+1]=temp;


	cout<<"sorted array is as follows: "<<endl;
	for(int i=0;i<n;i++){
		cout<<arr[i]<<endl;
	}
	
}
