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
Node* createLoopLL(Node* head) {
    if (head == nullptr || head->next == nullptr) return head;
    Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = head->next;  // loop starts at 2nd node
    return head;
}
Node* detect1stElementInLoop(Node* head) {
    unordered_map<Node*, int> mpp;
    Node* temp = head;

    while (temp) {
        if (mpp.find(temp) != mpp.end()) {
            return temp; // loop node found
        }
        mpp[temp]++;
        temp = temp->next;
    }
    return NULL;
}
Node* detect1stElementInLoopM2(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast&&fast->next){
        slow=slow->next;
        fast = fast->next->next;
        if(slow==fast){
            slow = head;
            while(slow!=fast){
                slow = slow->next;
                fast = fast->next;
            }
            return slow;
        }
    }
    return NULL;
}
int main() {
    vector<int> arr = {10, 20, 30, 40, 50};
    Node* head = convertArr2LL(arr);
    head = createLoopLL(head);

    Node* loopNode = detect1stElementInLoopM2(head);

    if (loopNode)
        cout << "Loop starts at: " << loopNode->data << endl;
    else
        cout << "No loop found\n";
}
