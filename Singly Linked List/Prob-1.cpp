// Question-1: Delete a node by value .

#include<bits/stdc++.h>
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

class List{
private:
    Node* head;
    Node* tail;

public:
    List(){
        head = tail = NULL;
    }

    void insert(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head = newNode;
    }

    void deleteByValue(int val){
        Node* prev = NULL;
        Node* curr = head;

        while(curr!=NULL && curr->data!=val){
            prev = curr;
            curr = curr->next;
        }

        if(curr==NULL){
            cout<<"Not Found"<<endl;
        }

        if(prev == NULL){
            head = head->next;
        }else{
            prev->next = curr->next;
        }

        delete curr;
    }

    void print(){
        Node* temp = head;

        while (temp!=NULL){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
};

int main(){
    List l;

    l.insert(5);
    l.insert(4);
    l.insert(3);
    l.insert(2);
    l.insert(1);

    l.print();

    l.deleteByValue(3);

    l.print();

    return 0;
}
