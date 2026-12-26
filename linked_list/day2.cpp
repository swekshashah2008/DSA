//inserting new node at the beginning of the linked list

#include<iostream>
using namespace std;
struct node{
     int data;
     node *next;
};
node *node1=NULL;

void insert(int value){

   node *ptr=new node;
   ptr->data=value;
   ptr->next=node1;
   if(node1==NULL){
       node1=ptr;
   }
   else{
       ptr->next=node1;
       node1=ptr;
   }
}
void display(){
    node *temp=node1;
    while(temp!=NULL){
        std::cout<<temp->data<<" ";
        temp=temp->next;
    }
}
int main(){
    node *n1=new node;
    node *n2=new node;
    node *n3=new node;
    n1->data=10;
    n2->data=20;
    n3->data=30;
    
    n1->next=n2;
    n2->next=n3;
    n3->next=NULL;
    node1 = n1;

    std::cout<<"The elements in the linked list are: ";
    display();  
    insert(40);
    std::cout<<"\nThe elements in the linked list after inserting 40 are: ";    
    display();
}
