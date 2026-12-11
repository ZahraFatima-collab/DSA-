#include <iostream>
using namespace std;
int main(){
	int arr[2][3][1]={11,22,33,44,55,543}; //layers , rows , columns
	cout<<"enter array elements"<<endl;
	for(int i=0;i<2;i++){
		for(int j=0;j<3;j++){
			for(int k=0;k<1;k++){
				cout<<arr[i][j][k]<<" "<<endl;
			}
		}
	}
}