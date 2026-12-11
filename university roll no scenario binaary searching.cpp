//A university has sorted roll numbers. 
//Write a C++ program using binary search 
//to check whether a particular roll number 
//exists in the array.

#include <iostream>
using namespace std;
int main(){
	int arr[8]={1,2,3,4,5,7,8,9};
	int search;
	cout<<"Enter a roll no you want to search: "<<endl;
	cin>>search;
	
	int f=0;
	int l=7;
	
	while(f<=l){
		int m=(f+l)/2;
		if(arr[m]==search){
			cout<<"roll no found at index: "<<m<<endl;
			break;
		}
		else if(arr[m]>search){
			l=m-1;
		}
		else{
			f=m+1;
		}
	}
	if(f>l){
		cout<<"roll not found "<<endl;
	}
	return 0;
	
}