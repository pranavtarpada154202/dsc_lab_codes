#include<iostream>
using namespace std;

class Node{
    public:
    int coeffi;
    int power;
    Node* next;
    Node(int c,int p){
        coeffi = c;
        power = p;
        next = NULL;
    }
};

class PE{
    Node* Head;
    public:
        PE(){
            Head = NULL;
        }
        void insertElement(int c , int p){
            Node* nn = new Node(c,p);
            if(Head==NULL){
                Head = nn;
            }
            else{
                Node* curr = Head;
                while(curr->next!=NULL){
                    curr = curr->next;
                }
                curr->next = nn;
            }
        }
        void deleteElement(int p){
            if(Head == NULL){
                cout<<endl<<"List is empty ";
            }
            else{
                Node* curr = Head;
                Node* prev = NULL;
                while(curr!=NULL && curr->power!=p){
                    prev = curr;
                    curr = curr->next;
                }
                if(curr == NULL){
                    cout<<endl<<"Element not found ";
                }
                else{
                    if(prev == NULL){
                        Head = curr->next;
                    }
                    else{
                        prev->next = curr->next;
                    }
                    delete curr;
                }
            }
        }
        void display(){
            if(Head == NULL)
            {
                cout<<endl<<"List is empty ";
            }
            else{
                Node* curr = Head;
                cout<<endl;
                while(curr!=NULL){
                    cout<<curr->coeffi;
                    cout<<"X";
                    cout<<curr->power;
                    curr = curr->next;
                }
            }
            
        }
        int solve (int x){
            int result = 0;
            if(Head == NULL){
                return result;
            }
            Node* curr = Head;
            while(curr!=NULL){
                int pow = 1;
                for(int i = 1;i<=curr->power;i++){
                    pow *= x;
                    }
                    result += curr->coeffi * pow;
                    curr = curr->next;
                }
            return result;
        }
};
int main(){
    PE p;
    p.insertElement(5,3);
    p.insertElement(4,2);
    p.insertElement(2,1);
    p.insertElement(7,0);
    p.display();
    return 0;
}

