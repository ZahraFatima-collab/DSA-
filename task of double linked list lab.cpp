//2 task of double linked list
#include <iostream>
using namespace std;
struct Node{
//double link list 
int storeid;
string storename;
int floornumber;

Node* next;
Node* prev;
	
};


Node* head=nullptr;

Node* tail=nullptr;



void insert_end(int id,string sn,int fn){
	
Node* newnode=new node;
newnode->storeid=id;
newnode->storename=sn;
newnode->floornumber=fn;

newnode->next=nullptr;
newnode->prev=tail;
if(head==nullptr){
	head=newnode=tail;
}
else{
	tail->next=newnode;
tail=newnode;
}
}
void beginning_end(int value){
	Node* newnode=new node;
	newnode->storeid;
	newnode->storename=sn;
newnode->floornumber=fn;

newnode->next=head;
newnode->prev=nullptr;
if(head==NULL){
	head=tail=newnode;
}
else{
	head->prev=newnode;
head=newnode;
	
}

}

void display_front(){
	if(head==NULL){
		cout<<"list is empty ";
		return;
	}
	Node* temp=head;
	while(temp!=nullptr){
		cout<<temp->floornumber;
		cout<<temp->storeid;
		cout<<temp->storename;
		temp=temp->next;
	}
	cout<<"NULL"<<endl;
}
void display_end(){
	if(head==nullptr){
		cout<<"list is empty";
		return;
	}
	Node* temp=tail;
	while(temp!=nullptr){
			cout<<temp->floornumber;
		cout<<temp->storeid;
		cout<<temp->storename;
		temp=temp->prev;
	}
	cout<<"null"<<endl;
	
}

void search(int store_id){
	
	Node* temp=head;
	if(head==nullptr){
		cout<<"empty list";
		return;
		
	}
	while(temp!=nullptr){
		if(temp->storeid==store_id){
			cout<<"store id exist ";
			retrun;
		}
	}
}









int main (){
	
}