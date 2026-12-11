//A class keeps the array, the top pointer and all operations together. 
//Each object (stack1, stack2) is its own independent stack.

#include <iostream>
using namespace std;
class St{
	int stack[5];
	int top;
	
	public:
		St(){
			top=-1;
		}
		
		int overflow(){
			if(top==5-1){
				return 1;
				
			}
			else{
				return 0;
			}
		}
		int underflow(){
			if(top==-1){
				return 1;
			}
			else{
				return 0;
			}
		}
		void  push(int num){
			if(overflow()){
				cout<<"stack is overflow";
				return;
			}
			top++;
			stack[top]=num;
			cout<<num<<"has been inserted"<<endl;
		}
		
		int pop(){
			if(underflow()){
				cout<<"stack underflow";
				return;
			}
			int temp=stack[top];
			top--;
			cout<<temp<<"has been deletd";
			return temp;
		}
	void traverse(){
			if(underflow()){
				cout<<"stack underflow";
				return;
			}
			for(int i=top;i>=0;i--){
				cout<<stack[i]<<endl;
			}
	}
};
int main(){
	St stack1,stack2;
	int stacknum,choice,value;
	char ch;
	do {
	
	cout<<"enter stack you want to work with :1 or 2 "<<endl;
	cin>>stacknum;
	if(stacknum!=1 && stacknum!=2){
		cout<<"invalid";
		continue;
	}
	if(stacknum==1){
		cout<<"enter choice to perfrokm 1 for push , 2 for pop , 3  for traverse,4 for storing stack 2 pop value and push in stack 1"<<endl;
	cout<<"choice?";
	cin>>choice;
		switch(choice){
			case 1:
				cout<<"enter value you want to enter"<<endl;
				cin>>value;
				stack1.push(value);
				break;
				
				case 2:
					stack1.pop();
					break;
					case 3:
						stack1.traverse();
						break;
							case 4:
								int store1=stack2.pop();
								stack.push(store1);
								break;
						
						
						default:
							cout<<"invalid choice ha apki "<<endl;
							
				
		}
	}
	else{
		cout<<"enter choice to perfrokm 1 for push , 2 for pop , 3  for traverse , 4 for storing stack 1 pop value"<<endl;
		cout<<"choice?";
		cin>>choice;
		switch(choice){
			case 1:
				cout<<"enter value you want to enter"<<endl;
				cin>>value;
				stack2.push(value);
				break;
				
				case 2:
					stack2.pop();
					break;
					case 3:
						stack2.traverse();
						break;
						case 4:
							int store=stack1.pop();
							stack2.push(store);
							break;
							
						
						default:
							cout<<"invalid choice ha apki "<<endl;
		
	}
}

cout<<"do you want to continue >";
cin>>ch;
}
while(ch=='Y'||ch=='y');
return 0;
}
