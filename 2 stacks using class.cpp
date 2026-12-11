//task 2 
#include <iostream>
using namespace std;
class s{
	int top;
	public:
		int stack[10];
		s(){
			top=-1;

		}
int isempty(){
	if(top==-1){
		return 1;
	}
	else{
		return 0;
	}
}		
int isfull(){
	if(top==9){
		return 1;
		
	}
	else{
		return 0;
	}
	
}
void push(int value){
	if(isfull()){
		cout<<"stack is full can't pop anything"<<endl;
		return;
	}
	top++;
	stack[top]=value;
	cout<<value<<"has been inserted"<<endl;
}
void pop(){
	if(isempty()){
		cout<<"stack is empty nothing to pop "<<endl;
		return;
	}
	int temp;
	temp=stack[top];
	top--;
	cout<<temp<<"has been deleted"<<endl;
}
		void triverse(){
			if(isempty()){
		cout<<"stack is empty nothing to display"<<endl;
		return;
	}
	cout<<"the items of stack are as follows: "<<endl;
	for(int i=top;i>=0;i--){
		cout<<i<<"="<<stack[i]<<endl;
		
	}
		}
};
int main(){
	s st1,st2;
int sn,choice,v;
char ch;

do{
	cout<<"enter stack number : "<<endl;
	cin>>sn;
	if(sn!=1 && sn!=2){
		cout<<"invalid stack choice"<<endl;
		continue;
	}
	cout<<"choices are : 1.for insert\n2.for delete\n3.display()"<<endl;
		cout<<"enter your choice : "<<endl;
		cin>>choice;
		
		if(sn==1){
		
			
			switch(choice){
				case 1:
					cout<<"enter value to enter"<<endl;
					cin>>v;
					st1.push(v);
					break;
					
					case 2:
						st1.pop();
						break;
						case 3:
							st1.triverse();
							break;
							default:
								cout<<"INVALID CASE"<<endl;
								
			}}
			
			else{
			
					switch(choice){
				case 1:
					cout<<"enter value to enter"<<endl;
					cin>>v;
					st2.push(v);
					break;
					
					case 2:
						st2.pop();
						break;
						case 3:
							st2.triverse();
							break;
							default:
								cout<<"INVALID CASE"<<endl;
				
			
			}
	}
		
	
cout<<"do you want to continue the process(Y or n)"<<endl;
cin>>ch;

}




while(ch=='Y'||ch=='y');
return 0;
}