//task 1 again  
#include <iostream>
#define SIZE 5
using namespace std;
class Queue{
	int front;
	int rare;
	public:
		
		
		Queue(){
			front=-1;
			rare=-1;
		}
		
		int arr[10]={12,22,33,44,55};
		
		int waiting_students(){
			int total=0;
			for(int i=0;i<5;i++){
				//i is the no of student waiting
				total +=i;
				cout<<"total: "<<total;
			return total;
				
			}
		
		bool isfull(){
			if(front==0 && rare==SIZE-1){
				return true;
			}
			if(front==rare+1){
				return true;
			}
			else{
				return false;
			}
		}
		bool underflow(){
			if(front==-1){
				return true;
				
			}
			else{
				return false;
			}
			
		}
		
		void display(){
			if(underflow()){
				cout<<"underflow";
				return;
			}
			for(int i=front;i!=rare;i=(i+1)%SIZE){	
			cout<<"requests....!"<<endl;
				cout<<arr[i]<<" ";
			}
		}
		
		void enqueue(int value){
			if(isfull()){
				cout<<"queue is already overflow"<<endl;
				return;
			}
			
			rare=(rare+1)%SIZE;
			arr[rare]=value;
			cout<<value<<"  has been inserted"<<endl;
		}
		
		void dequeue(){
			if(underflow()){
				cout<<"underflow";
				return;
			}
			if(front==rare){
				//one space used then
				front=-1;
				rare=-1;
			}
			else{
				int temp=arr[front];
				front=(front+1)%SIZE;
				cout<<temp<<"has been deleted"<<endl;
			}
		}
		void search(int numm){
			
			cout<<"enter boarding request you are searching for : ";
			cin>>numm;
			for(int i=front;i!=rare;i=(i+1)%SIZE){
				if(arr[i]==numm){
					cout<<numm<<" boardig request is found";
					
				}
				else{
					cout<<"can't find your request " <<endl;
					
				}
			}
		}
};
int main(){
	//question no 1
	cout<<"STUDENT TRANSPORT SYSTEM!!"<<endl;
	
	Queue q;
	//adding a new boarding request via token no.11
	q.enqueue(11);
	q.display();
	cout<<"DISPLAYING ALL PENDING REQUESTS!"<<endl;
	q.display();
	cout<<"Total no of students currently waiting are : "<<endl;
	q.waiting_students();
	cout<<"searching for boarding request :";
	q.search(22);
	
	cout<<"request will be remove when student boards"<<endl;
	q.dequeue();
	
	cout<<"percentage of total capacity : "<<endl;
	int percentage= q.waiting_students()/SIZE *100;
	cout<<percentage;
	
	
	
	return 0;
}