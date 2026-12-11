#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *next;
    Node *head = NULL;
    void last(int value) {
        Node *newnode = new Node;
        newnode->data = value;
        newnode->next = NULL;
        if (head == NULL) {
            head = newnode;
        }
        else {
            Node *list = head;

            while (list->next != NULL) {
                list = list->next;
            }

            list->next = newnode;
        }
    }

    void display() {
        Node *list = head;

        while (list != NULL) {
            cout << list->data << " ";
            list = list->next;
        }
    }
    
    void front(int value){
    	if(head==NULL){
    		head=new Node;
    		head->data=value;
    		head->next=NULL;
		}
    	Node *newnode=new Node;
    	newnode->data=value;
    	newnode->next=head;
    	head=newnode;
    	
	}
	void specific(int value,int pos){
		Node *newnode=new Node;
		newnode->data=value;
		Node *list=head;
		while(list){
			if(list->data==pos){
				newnode->next=list->next;
				list->next=newnode;
			}
			list=list->next;
		}
	}
	void deletion(){
		int val;
		cout<<"ENTER VALUE YOU WANT TO DELETE";
		cin>>val;
		//user value dy ga usy search krna h phir delete sy usy delete krna ha 
		//lakin delete krny k bad ap ny usy link krna h 
		 
    if(head->data==val){
    	Node *temp=head;
    	head=head->next;
    	delete temp;
    	return;
	}
    
	}
	
};

int main() {
    Node n;

    n.last(10);
    n.last(20);
    n.last(30);
    n.front(1200);

   
n.specific(22,20);
 n.display();
 n.deletion();
    return 0;
}
