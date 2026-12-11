#include <iostream>
using namespace std;
int stack[10];
int top=-1;
	int isEmpty(){
		if(top==-1){
			return 1;
			
		}
		else{
			return 0;
		}
	}
	int isfull(){
		if(top==10-1){
			return 1;
		}
		else{
			return 0;
		}
	}
	void push(int value){
		if(isfull()){
			cout<<"stack is full we can't add more!"<<endl;
		}
		else{
			top++;
			stack[top]=value;
			cout<<value<<" has been inserted"<<endl;
		}
	}
	void pop(){
		if(isEmpty()){
			cout<<"stack is empty!Nothing to pop..";
			
		}
		else{
			int temp;
			temp=stack[top];
			top--;
			cout<<temp<<"has been deleted"<<endl;
		}
	}
	void triverse(){
		if(isEmpty()){
			cout<<"nothing to triverse"<<endl;
			
		}
		else{
			for(int i=top;i>=0;i--){
				cout<<i<<"="<<stack[i]<<endl;
			}
		}
	}
	int main(){
	int choice,insert;
	char ch;
	
	do{
		cout<<"choices are : 1.for insert\n2.for delete\n3.display()"<<endl;
		cout<<"enter your choice : "<<endl;
		cin>>choice;
		
		switch(choice){
			case 1:
				cout<<"enter value you want to insert"<<endl;
				cin>>insert;
				push(insert);
				break;
				
				case 2:
				pop();
				break;
				case 3:
					triverse();
					break;
					default:
		
	cout<<"invalid choice"<<endl;
	
		}
		cout<<"do you want to continue "<<endl;
	cin>>ch;
		
	}
	while(ch=='Y'||ch=='y');
	return 0;
	
	
	
	
	
	}
	
