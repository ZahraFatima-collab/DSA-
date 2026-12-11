#include <iostream>
using namespace std;
int main(){
	 int arr[20],n,i,j,temp;
cout<<"enter the array size"<<endl;
cin>>n;

cout<<"enter the array elements"<<endl;

for(i=0; i<n; i++)

{

cin>>arr[i];
}


//selection sort

for(int i=0;i<n-1;i++){
	int min=arr[i];
	int loc=i;
	for(int j=i+1;j<n;j++){
		if(arr[j]>min){
			//update minimum
			int min=arr[j];
			loc=j;
		}
	}
	//swap 
	int temp=arr[i];
	arr[i]=arr[j];
	arr[j]=temp;
}
cout<<"sorted array ";
for (int i=0;i<n;i++)
{
	cout<<arr[i]<<""<<endl;
}
}