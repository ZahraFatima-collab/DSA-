//A shop stores product prices in sorted order. 
//Search whether a particular price exists using binary search.
#include <iostream>
using namespace std;
int main(){
	int p[9]={100,112,123,233,333,444,555,666};
	
	int search;
	cout<<"Enter price to search: "<<endl;
	cin>>search;
	
	int f=0;
	int l=8;
	while(f<=l){
	int	m=(f+l)/2;
		if(p[m]==search){
			cout<<"price found at index: "<<m<<endl;
			break;
		}
		else if(p[m]>search){
			l=m-1;
		}
		else{
			f=m+1;
		}
		if(f>l){
			cout<<"price not found";
		}
		
		
		
		
	}
	
	return 0;
	
	
	
	
}