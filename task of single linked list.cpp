#include <iostream>
using namespace std;
struct Node{
int patient_Id;
string text;
Node* NextNode;
};
Node* head=nullptr;
Node* tail=nullptr;
//single linked list 
void insert_end(int patient_Id,string text){
	Node*  newnode=new Node;
	newnode->patient_Id=patient_Id;
	newnode->text=text;
	
	newnode->NextNode=nullptr;
	if(head==nullptr){
		tail=newnode;
		head=newnode;
	}else{	tail->NextNode=newnode;
	tail=newnode;
		
	}

	
}
void display(){
	Node* current=head;
	while(current!=nullptr){
		cout<<"PATIENT ID IS : "<<current->patient_Id<<endl;
cout<<"the text written is : "<<current->text<<endl;	
current=current->NextNode;
}
}
//search for all test records associated with patient id 

void search(int s_id){
	Node* temp=head;
	int pos=0;
	int flag=0;
	while(temp!=nullptr){
		if(temp->patient_Id==s_id){
			cout<<"value find at position : "<<pos<<endl;
	flag=1;
	return;
		}
	temp=temp->NextNode;
	pos++;
	}
		if(flag==1){
			cout<<"id found successfully";
		}		
		else{
			cout<<"not found";
		}
}
//////////////////////////////////////////////////////////////////////

void multiple_tests(){
	if(head==nullptr){
		cout<<"list is empty";
		return;
		
	}
	cout<<"patients with multiple records";
	Node* outer=head;
	bool foundany=false;
	while(outer!=nullptr){
		int count=0;
		Node* inner=head;
		while(inner!=nullptr){
			if(inner->patient_Id==outer->patient_Id){
				count++;
			}
			inner=inner->NextNode;
		}
		bool alreadyPrinted=false;
	}
}
///////////////////////////////////////

void delete_specific_node(int id,string name){
	if(head==nullptr){
		cout<<"list is empty";
		return;
	}
	if(id<0){
		cout<<"invalid";
		return;
	}
	if(id==0){
		Node* temp=head;
		head=head->NextNode;
		delete temp;
		
		if(head==nullptr){
			tail=nullptr;
		}
		return;
	}
	
	
	Node* current=head;
	Node* previous=nullptr;
	for(int i=0;i<id && current!=nullptr;i++){
		previous=current;
		current=current->NextNode;
	}
	
	

	if(current==nullptr){
		cout<<"invalid position ";
		return;
	}
		previous->NextNode=current->NextNode;
	if(current==tail){
		tail=previous;
	}
	delete current;	
	
	
	
	
}


int main(){
	insert_end(11,"nawaz");
	display();
	search(11);
	insert_end(22,"maha");
	delete_specific_node(11,"nawaz");
	
	
	
}