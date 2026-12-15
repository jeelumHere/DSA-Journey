// Linked List Implementation

#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class PQ{
    Node *head, *tail;

    public:
    PQ(){
        head=tail=NULL;
    }

    void enqueue(int val){
        Node *newNode = new Node(val);
        if(head==NULL || tail==NULL){
            head = tail = newNode;
        }
        else{
            Node* temp = tail;
            tail->next = newNode;
            tail = newNode;
        }
    }

    void dequeue(){
        if(head==NULL || tail==NULL)
        cout<<"Queue is empty"<<endl;
        else{
            Node* temp = head;
            Node* highest = head;
            Node* prev = NULL;
            Node* highestPrev = NULL;
            while(temp!=NULL){
                if(temp->data > highest->data){
                    highest = temp;
                    highestPrev = prev;
                }

                prev = temp;
                temp = temp->next;
            }

            if(highestPrev==NULL){
                head = head->next;
            }
            else{
                highestPrev->next = highest->next; 
            }
            if(highest==tail){
                tail = highestPrev;
            }

            cout<<"Removed Data: "<<highest->data<<endl;

            delete highest;
            if(head==NULL){
                tail = NULL;
            }
        }
    }

    void display(){
        if(head==NULL || tail==NULL){
            cout<<"The priority queue is empty"<<endl;
            return;
        }
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main(){
    PQ pq1;
    while(true){
        cout<<"press 1 to enque"<<endl;
        cout<<"press 2 to display"<<endl;
        cout<<"press 3 to exit"<<endl;
        cout<<"Enter choice: ";
        int ch; cin>>ch;
        switch(ch){
            case 1:
            cout<<"Enter value: ";
            int val; cin>>val;
            pq1.enqueue(val);
            break;

            case 2: pq1.display();
            break;

            default: cout<<"Invalid Choice"<<endl;
        }
    }
}