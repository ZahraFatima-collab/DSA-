//circular queue
#include <iostream>
#define SIZE 5
using namespace std;
class Queue{
	int arr[SIZE],R,F;
	public:
		Queue(){
			R=-1;
			F=-1;
			
		}
		bool isfull(){
			if(F==0 && R==SIZE-1){
				return true;
			}
			if(F==R+1){
				return true;
			}
			return false;
		}
		bool isempty(){
			if(F==-1){
				return true;
			}
			else{
				return false;
			}
			
		}
		void enqueue(int value){
			if(isfull()){
				cout<<"queue is full!"<<endl;
			}
			else{
				if(F==-1){
				F=0;
				}
				R=(R+1)%SIZE;
				arr[R]=value;
				cout<<value<<"inserted succesfully";
				
			}
			
		}
		int dequeue(){
			if(isempty()){
				cout<<"queue underflow";
				return(-1);
			}
			else{
				int value;
				value=arr[F];
				if(F==R){
					F=-1;
					R=-1;
				}
				else{
					F=(F+1)%SIZE;
				}
				return(value);
			}
			
		}
		void display(){
			for(int i=F;i!=R;i=(i+1)%SIZE){
				cout<<arr[i];
			}
			
		}
		
};
int main(){
	Queue q;
	q.enqueue(22);
	q.display();
	q.enqueue(11);
	q.enqueue(33);
	q.display();
	int elem=q.dequeue();
	if(elem!=-1){
		cout<<"deleted element is : "<<elem;
	}
	
}