#include <iostream>
using namespace std;
	int n=6;
	int arr[6];
	int F=-1,R=-1;

	
	void enqueue(int value){
		if(R>=n-1){
			cout<<"queue is overflow"<<endl;
			return;
		}
		R++;
		arr[R]=value;
		cout<<value<<"  inserted successfully"<<endl;
		
	}
	void dequeue(){
		if(F==R){
			cout<<"queue underflow"<<endl;
			return;
		}
		F++;
		cout<<"value deleted successfully";
		
	}
	void display(){
		if(F==R){
			cout<<"queue underflow";
		}
		
		else{
			for(int i=F+1;i<=R;i++){
				cout<<"the queue elements are "<<arr[i]<<endl;
			}
		}
	}
int main(){
	int ch,item,choice;
	

	do{
		char ch;	
	cout<<"1:Insert,2:delete,3:display"<<endl;
	cout<<"enter choice : "<<endl;
	cin>>choice;
	
	
	
	switch(choice){
		case 1:
			cout<<"enter elements to enter  : "<<endl;
			cin>>item;
			enqueue(item);
			break;
		case 2:
		   cout<<"it will dequeue an element !"<<endl;
		   dequeue();
		   break;
		   
		   case 3:
		   	display();
		   	break;
		   	
		   	default:
		   	     cout<<"invalid choice plz try again"<<endl;
		   	 }
		   
		   	cout<<"do you wanna continue (Y or y ) "<<endl;
	cin>>ch;

}
	
	while(ch='y'||'Y');	
}
