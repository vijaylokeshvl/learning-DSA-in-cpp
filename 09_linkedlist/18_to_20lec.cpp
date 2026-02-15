#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* prev;
    Node(int data1){
        data = data1;
        next = nullptr;
        prev = nullptr;
    }
    Node(int data1, Node* next1, Node* prev1){
        data = data1;
        next = next1;
        prev = prev1;
    }
};
Node* converArr2DLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* temp = head;
    for(int i = 1; i<arr.size();i++){
        temp->next = new Node(arr[i],nullptr,temp);
        temp = temp->next;
    }
return head;
}
void print(Node* head){
    while(head){
        cout<<head->data<<" <-> ";
        head = head->next;
    }
    cout<<"NULL";
}
//delete all occurance
Node* delKey(Node* head, int k) {
    Node* temp = head;
    while(temp){
        if(temp->data== k){
        Node* nextNode = temp->next;
        if(temp->prev) temp->prev->next = temp->next;
        if(temp->next)temp->next->prev= temp->prev;
        if(temp==head)head=head->next;
        delete temp;
        temp = nextNode;
        }
        else temp= temp->next;
    }
    return head;
}
Node* findTail(Node* head){
    Node* tail = head;
    while(tail->next!=NULL) tail = tail->next;
    return tail;
}
vector<pair<int,int>> findPair(Node* head, int k){
    vector<pair<int,int>> ans;
  if(head==NULL) return ans;
  Node* left = head;
  Node* right = findTail(head);
  while(left->data<right->data){
    if(left->data+right->data==k){
        ans.push_back({left->data,right->data});
        left = left->next;
        right = right->next;
    }
    else if(left->data+right->data < k) left = left->next;
    else right = right->prev;
return ans;
  }
}
Node* delDup(Node* head){
    Node* temp = head;
    while(temp&&temp->next){
        Node* nextNode = temp->next;
        while(nextNode!=NULL&& nextNode->data==temp->data){
            Node* duplicate = nextNode;
            nextNode = nextNode->next;
            free(duplicate);
        }
        temp->next = nextNode;
        if(temp->next)nextNode->prev = temp;
        temp= temp->next;
    }
    return head;
}
int main(){
    vector<int> arr = {1,1,2,3,3,4,4};
    Node* head = converArr2DLL(arr);
    Node* head1 = delDup(head);  // updated head
    print(head1);
                                                                                       

    // for(auto &p : data){
    //     cout<<"{"<<p.first<<","<<p.second<<"}\n";
    // }
}
