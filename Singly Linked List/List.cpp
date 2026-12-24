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

    //Create
    void push_font(int val){
        Node* newNode = new Node(val);

        if(head==NULL){
            head = tail = newNode;
            return;
        }

        newNode->next = head;
        head = newNode;
    }

    void push_back(int val){
        Node* newNode = new Node(val);

        if(head==NULL){
            head = tail = newNode;
            return;
        }

        tail->next = newNode;
        tail=newNode;
    }

    //Read

    int search(int val){
        Node* temp = head;
        int index = 0;
        while (temp!=NULL){
            if(temp->data==val){
                return index;
            }
            temp = temp->next;
            index++;
        }
        return -1;
    }

    //Update

    bool update(int newVal, int oldVal){
        Node* temp = head;
        while (temp!=NULL){
            if(temp->data==oldVal){
                temp->data = newVal;
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

    //Delete

    void pop_font(){
        if(head==NULL){
            cout<<"Linked List is Empty"<<endl;
            return;
        }

        Node* temp = head;
        head = head->next;
        temp->next = NULL;

        delete temp;
    }

    void pop_back(){
        if(head==NULL){
            cout<<"Linked List is empty"<<endl;
            return;
        }

        Node* temp = head;
        while(temp->next!=tail){
            temp = temp->next;
        }

        temp->next = NULL;
        delete tail;
        tail = temp;
    }

    //Print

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
    List ll;

    int index  = ll.search(5);

    ll.push_font(1);
    ll.push_font(2);
    ll.push_back(2);

    ll.print();

    ll.update(10,2);
    ll.print();

    ll.pop_font();
    ll.print();

    ll.pop_back();
    ll.print();

    (index !=-1 )?cout<<"Found at index:"<<index<<endl:cout<<"Not Found"<<endl;


    return 0;
}