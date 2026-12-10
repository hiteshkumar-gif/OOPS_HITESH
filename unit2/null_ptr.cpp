#include<iostream>
#include<memory>
using namespace std;
class node{
    public:
    int data;
    unique_ptr<node> next;
    node(int value){
        data=value;
        next=nullptr;
    }
};
int main(){
    unique_ptr<node> head(new node(10));
    head->next=make_unique<node>(20);
    head->next->next=make_unique<node>(30);
    node* temp=head.get();
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next.get();
    }
    cout<<endl;
}