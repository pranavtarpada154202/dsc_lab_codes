#include<iostream>
using namespace std;

class Node{
	public:
		int data;
		Node* next;
		//constructor
		Node(){
		cout<<endl<<"default constructor";
		}
		
		Node(int d){
			data= d;
			next = NULL;
			cout<<endl<<"from Node("<<d<<")";
		}
};
class LinkedList{
	Node* head;
	public:
		LinkedList(){
			head = NULL;
		}
		void insertAtEnd(int v){
			Node * nn = new Node(v);
			if(head==NULL){
				head = nn;
			}else{
				Node* curr = head;
				while(curr->next!=NULL){
					curr = curr->next;
				}
				curr->next  = nn;
			}
		}
		void display(){
			if(head==NULL){
				cout<<"Empty list";
			}else{
				Node* curr = head;
				while(curr!=NULL){
					cout<<endl<<curr->data;
					curr= curr->next;
				}
			}
		}
		int search(int target){
			Node * curr = head;
			int count = 0;
			while(curr!=NULL){
				count++;
				if(curr->data == target){
					return count;
				}else{
					curr= curr->next;
				}
			}
			return -1;
		}
		int Delete(int target){
			Node * curr = head;
			Node * prev = NULL;
			while(curr!=NULL){
				if(curr->data == target){
					if(prev==NULL){
						head = curr->next;
					}else{
						prev->next = curr->next;
					}
					delete curr;
					return 1; //success
				}else{
					prev= curr;
					curr= curr->next;
				}
			}
			return -1; //not found
		}
};
int main(){
	LinkedList l;
	l.display();
	l.insertAtEnd(8);
	l.display();
	l.insertAtEnd(9);
	l.display();
	l.insertAtEnd(10);
	l.display();
	l.insertAtEnd(12);
	l.display();
	int ret  = l.search(9);
	cout<< (ret == -1)? "target not found":("target found on " + to_string(ret)) ;
	ret  = l.search(11);
	cout<< (ret == -1)? "target not found":("target found on " + ret) ;
	int del = l.Delete(10);
	cout<< (del == -1)? "target not found":("target deleted") ;
	l.display();
	return 0;
}
