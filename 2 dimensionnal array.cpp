#include <iostream>
using namespace std;
int main(){
	//2 dimentional array
	int arr[2][3]={1,2,11,22,222,1111111};

	cout<<"displaying elements!"<<endl;
	for(int i=0;i<2;i++){
		for(int j=0;j<3;j++){
			cout<<"the elements of array are "<<arr[i][j]<<endl;
		}
	}
	
}