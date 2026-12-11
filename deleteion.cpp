//deletion OPERATION
#include <iostream>
using namespace std;


int main(){
	
	int arr[10]={10,20,30,40,50};
	int item=7;
	int k=3;
	int n=5;
	int j;
	//j will act as a pointer 
	
	cout<<"the orignal elements of array are :  "<<endl;
	for(int i=0;i<n;i++){
		cout<<"arr["<<i<<"]"<<"="<<arr[i]<<endl;
	}

j=k;
while(j<n){
	arr[j-1]=arr[j];
	j++;
}
n=n-1;









cout<<"the array after deletion are :  "<<endl;
	for(int i=0;i<n;i++){
		cout<<"arr["<<i<<"]"<<"="<<arr[i]<<endl;
	}

}