#include <iostream>
using namespace std;
int main(){
	int n;
	cout<<"enter elements no. "<<endl;
	cin>>n;
		int arr[n];
	cout<<"enter elements number : "<<endl;
	for(int i=0;i<n;i++){
		cin >> arr[i];
	}
	//before array list of bubble sort
	cout<<"ORIGNAL ARRAY!"<<endl;
	for(int i=0;i<n;i++){
		cout<<arr[i]<<endl;
	}
	//BUBBLE SORT ALGORITHM
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(arr[j]>arr[j+1]){
				int  temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
cout<<"THE ARRAY IN ASCENDING ORDER ARE: "<<endl;
for(int i=0;i<n;i++){
	cout<<arr[i]<<" "<<endl;
}
//DESCENDING ORDER

for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(arr[j]<arr[j+1]){
				int  temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
cout<<"THE ARRAY IN descending  ORDER ARE: "<<endl;
for(int i=0;i<n;i++){
	cout<<arr[i]<<" "<<endl;
}
	
}