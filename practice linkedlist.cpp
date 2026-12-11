#include <iostream>
using namespace std;
struct node{
	int data;
	node *next;
	node *head=NULL;
	
	
	void last(int value){
		node newnode=new node;
		newnode->data=value;
		newnode->next=NULL;
		if(head==NULL){
			head=newnode;
		}
		node *list=head;
		while(list->next!=NULL){
			list=list->next;
		}
		list->next=newnode;
	}
	void front(int value){
		Node *newnode=new node;
		newnode->data=value;
		newnode->next=head;
		head=newnode;
	}
	void specific(int value,int pos){
		Node *newnode=new node;
		newnode->data=value;
		newnode->next=NULL;
		
		Node *list=head;
		
		while(list!=NULL){
			if(list->data==pos){
				newnode->next=list->next;
				list->next=newnode;
			return;
			}
			list=list->next;		}
		
	}
};


int main(){
	
}