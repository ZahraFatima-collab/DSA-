#include <iostream>
using namespace std;
int top=-1;
int stack[10];
int n;


bool isfull(){
	if(top==10){
		return true;
	}
	else{
		return false;
	}
}
bool isempty(){
	if(top==-1){
		return true;
	}
	else{
		return false;
	}
}
void push(int value){
	
	if(isfull()){
		cout<<"storage capacity is full"<<endl;
		
	}

	else{
		if(value<5 && value>100){
			cout<<"valid quantity! so we are storing it....!"<<endl;
		return;
	        }
	     
		
		top++;
		stack[top]=value;
		cout<<value<<"  valid quantity has been inserted."<<endl;
		cout<<"the inserted value is :  "<<stack[top];
		cout<<endl;}
	}
	

void pop(){
	if(isempty()){
		cout<<"no transactions are available! "<<endl;
		
	}
	else{
		int temp;
		temp=stack[top];
		top--;
		cout<<temp<<"   has been removed."<<endl;
	}
}
void display(){
	if(isfull()){
		cout<<"can't add more !CAPACITY IS FULL!"<<endl;
		
	}
	else{
		for(int i=top;i>=0;i--){
	
		cout<<stack[i]<<" "<<endl;
	}
	}
	
	
}


int main(){
	cout<<"............FUEL STATION.............."<<endl;
	
	int num;//num is the quantity
	//question no 2
	push(10);
	pop();
	push(11); //it will also tell the most recent entity
	push(99);
		cout<<"ALL STORED TRASACTIONS ARE: ";
	display();
	
}