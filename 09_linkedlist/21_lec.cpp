#include <bits/stdc++.h>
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

Node* convertArr2LL(vector<int> &arr) {
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for (int i = 1; i < arr.size(); i++) {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

void print(Node* head){
    while(head){
        cout << head->data << "->";
        head = head->next;
    }
    cout << "NULL";
}



Node* reverseK(Node* head, int k) {
    Node* temp = head;

    // Step 1: count
    int count = 0;
    while (temp && count < k) {
        temp = temp->next;
        count++;
    }

    if (count < k) return head;

    // Step 2: reverse first k
    Node* prev = NULL;
    Node* curr = head;
    Node* front = NULL;

    count = 0;
    while (curr && count < k) {
        front = curr->next;
        curr->next = prev;
        prev = curr;
        curr = front;
        count++;
    }

    // Step 3: connect with remaining reversed parts
    head->next = reverseK(curr, k);

    return prev;
}



int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
    Node* head = convertArr2LL(arr);
    Node* head1 = reverseK(head , 3);
    print(head1);
}
