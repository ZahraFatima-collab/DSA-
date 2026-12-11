#include <iostream>
using namespace std;
int main(){
	//linear search in array
	int arr[10],n,search;
	int flag=0;
		int loc;
	cout<<"enter arry size ";
	cin>>n;
	cout<<"enter elements of array "<<endl;
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	cout<<"enter element you want to search: "<<endl;
	cin>>search;
	
	for(int i=0;i<n;i++){
		if(arr[i]==search){
			loc=i;
			flag=1;
			break;
		}}
		if(flag==1){
			cout<<search<<"found at index : "<<loc<<endl;
		}
		else{
			cout<<"soryy! value nahi mili !";
			
		}
		return 0;
		
		
	
	
}