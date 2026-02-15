#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int data1){
      data = data1;
      next =nullptr;
    }
    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }
};
Node* convert2LL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        mover->next = new Node(arr[i]);
        mover = mover->next;
    }
    return head;
}
void print(Node* head){
    while(head){
        cout<<head->data<<"->";
        head = head->next;
    }
    cout<<"NULL";
}
Node* delDupII(Node* head){       
    Node* dum = new Node(-1);
    Node* prev = dum;
    while(head){
         //duplicate?
        if(head->next!= NULL&&head->data==head->next->data){ 
            // skip the node
            while(head->next!=NULL&&head->data==head->next->data){
               head = head->next;
            }
            //connect
            prev->next=head->next;
        }
        else prev = prev->next;
        head = head->next;
    }
    return dum->next;
}
Node* delDup(Node* head){
    Node* temp = head;
    while(temp&&temp->next){
        if(temp->data == temp->next->data){
            Node* dup = temp->next;
            temp->next = dup->next;
            delete dup;
        }
        else temp = temp->next;
    }
    return head;
}
int main(){
    vector<int> arr = {10,10,10,6,18,70,70,89};
    Node* head = convert2LL(arr);
    Node* head1 = delDup(head);
    print(head1);
}