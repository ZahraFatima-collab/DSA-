//INSERTION OPERATION
#include <iostream>
using namespace std;


int main(){
	
	int arr[10]={10,20,30,40,50};
	int item=7;
	int k=3;
	int n=5;
	int j=n;
	//j will act as a pointer 
	
	cout<<"the orignal elements of array are :  "<<endl;
	for(int i=0;i<n;i++){
		cout<<"arr["<<i<<"]"<<"="<<arr[i]<<endl;
	}
 n=n+1;

while(j>=k){
	arr[j+1]=arr[j];
	j--;	
}
arr[k]=item;

cout<<"the array after insertion  are :  "<<endl;
	for(int i=0;i<n;i++){
		cout<<"arr["<<i<<"]"<<"="<<arr[i]<<endl;
	}

}