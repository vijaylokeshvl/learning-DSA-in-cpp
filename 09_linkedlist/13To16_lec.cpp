#include<bits/stdc++.h>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int data1, Node* next1 = nullptr) {
        data = data1;
        next = next1;
    }
};
Node* convertArr2LL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i = 1;i<arr.size();i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
return head;
}
void print(Node* head){
    Node* temp = head;
    while(temp!=NULL){
      cout<<temp->data<<"-->";
      temp=temp->next;
    }
    cout<<"NULL";
}
Node* findMiddle(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL && fast->next!=NULL){
        slow = slow->next;
        fast= fast->next->next;
    }
    return slow;
}
Node* createLoopLL(Node* head ){
        if (head == nullptr || head->next == nullptr) return NULL;
    Node* temp = head;
    while(temp->next!=NULL) temp = temp->next;
    temp->next = head->next;
return head;
}
bool detectLoopM1(Node* head){
    head = createLoopLL(head);
    Node* temp = head;
    map<Node* , int> mpp;
   while(temp){
    if(mpp.find(temp)!=mpp.end()) return true;
    mpp[temp] = 1;
    temp = temp->next;
   }
   return false;
}
bool detectLoopM2(Node* head){
    head = createLoopLL(head);
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL&&fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow==fast) return true;
    }
    return false;
}
int loopLengthM1(Node* head){
    head = createLoopLL(head);
    map<Node*, int> mpp;
    Node* temp = head;
    int timer = 0;
    while(temp){
       if(mpp.find(temp)!=mpp.end()){
       int val = mpp[temp];
       return timer - val;
       }
       mpp[temp] = timer;
       timer++;
       temp = temp->next;
    }
    return 0;
}
int findLength(Node* slow, Node* fast){
    int cnt = 1;
    fast = fast->next;
    while(slow!=fast){
        cnt++;
        fast = fast->next;
    }
    return cnt;
}
int loopLengthM2(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL&&fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow==fast){
            return findLength(slow,fast);
        }
    }
}
int main(){
    vector<int> arr = {12,5,8,7,9,18};
    Node* head = convertArr2LL(arr);
    
    int x = loopLengthM1(head);
    cout<<x;
}
