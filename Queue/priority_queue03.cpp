#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* next;

    Node(int v){
        val = v;
        next = NULL;
    }
};

class Queue{
    

    public:
    
    Node* front;
    Node* rear;
    Queue(){
        front = rear = NULL;
    }

    void enqueue(int val){
        Node* newNode = new Node(val);
        if(front == NULL){
            front = newNode;
            rear = front;
        }
        else{
            rear->next = newNode;
            rear = newNode;
        }
    }

    void dequeue(){
        if(front==NULL){
            cout<<"Queue is empty"<<endl;
            return;
        }
        Node* temp = front;
        Node* prev = NULL;
        Node* highest = front;
        Node* highestPrev = NULL;

        while(temp!=NULL){
            if(temp->val > highest->val){
                highest = temp;
                highestPrev = prev;
            }

            prev = temp;
            temp = temp->next;
        }

        if(highest==front){
            front = front->next;
        }
        else{
            highestPrev->next = highest->next;
        }
        if(highest==rear){
            rear = highestPrev;
        }

        cout<<"Removed Data: "<<highest->val<<endl;
        delete highest;
        if(front==NULL){
            rear = NULL;
        }
    }

    void display(){
        if(front==NULL){
            cout<<"Queue is empty"<<endl;
            return;
        }
        else{
            Node* temp = front;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp = temp->next;
            }
            cout<<endl;
        }
    }

    void head(){
        if(front==NULL)
        {
            cout<<"Queue is empty"<<endl;
            return;
        }
        cout<<front->val<<endl;
    }
};

int main(){
    bool con = true;
    Queue q1;
    do{
        cout<<"Press 1 to enqueue: "<<endl;   
        cout<<"Press 2 to dequeue: "<<endl;   
        cout<<"Press 3 to display: "<<endl;   
        cout<<"Press 4 to print head: "<<endl;
        cout<<"Press 4 to exit: "<<endl;
        cout<<"Enter choice: ";
        int ch; cin>>ch;
        switch(ch){
            case 1:
            cout<<"Enter value: ";
            int val; cin>>val; 
            q1.enqueue(val);
            break;
            
            case 2: q1.dequeue();
            break;

            case 3: q1.display();
            break;

            case 4: q1.head();
            break;

            case 5: con = false;
            break;

            default: cout<<"Invalid Choice"<<endl;
        }   
    }
    while(con);
}
