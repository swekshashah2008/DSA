// C++ program to implement linked list to insert new node at the end of the linked list and display the elements of linked list

#include<iostream>
using namespace std;
struct node{
    int data;
    node *next;
};
node *first=NULL;
node *last=NULL;
void insert(int value){
    node *ptr=new node;
    ptr->data=value;
    ptr->next=NULL;
    if(first==NULL){
        first=ptr;
        last=ptr;
    }
    else{
        last->next=ptr;
        last=ptr;
    }
}
void dispaly(){
    node *temp=first;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main(){
    insert(10);
    insert(20);
    insert(30);
    cout<<"The elements in the linked list are: ";
    dispaly();  
    insert(40);
    cout<<"\nThe elements in the linked list after inserting 40 are: ";
    dispaly();
    return 0;
}

