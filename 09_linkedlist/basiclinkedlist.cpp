#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int data1){
        data = data1;
        next = nullptr;
    }
    Node(int data1,Node* next1){
        data = data1;
        next = next1;
    }
};
class SLL{
    private:
    Node* head;
    public:
    SLL(){
         head = nullptr;
    }
     void createList() {
        int value;
        char ch='y';
        while (ch=='y'||ch=='Y')
        {
            
            cout<<"Enter value: ";
            cin>>value;
            if(head==NULL){
                head = new Node(value);
            }
            else{
                Node* temp = head;
                while(temp->next!=NULL) temp = temp->next;
                temp->next = new Node(value);
            }
            cout<<"Enter choice: ";
            cin>>ch;
        } 
        
     }
     void insertHead() {
        int value;
        cout<<"enter value: ";
        cin>>value;
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
     }
     void insertTail(){
        int value;
        cout<<"enter value: ";
        cin>>value;
        Node* newNode = new Node(value);
        if(head==NULL) head = newNode;
        else{
            Node* temp = head;
            while(temp->next!=NULL) temp= temp->next;
            temp->next = newNode;
        }
     }
     int length(){
        int cnt = 0;
        if(head==NULL) return 0;
        Node* temp = head;
        while(temp!=NULL){
            temp = temp->next;
            cnt++;
        }
      
        return cnt;
     }
     
     void insertEl(int value, int pos){
     int n = length();
     if(pos<1||pos>n+1){
        cout<<"Invalid";
        return;
     }
     Node* newNode = new Node(value);
     if(pos==1){
       newNode->next = head;
       head = newNode;
       return;
     }
     else{
        Node* temp = head;
        for(int i=1 ; i<pos-1;i++) temp= temp->next;
        newNode->next = temp->next;
        temp->next = newNode;

     }

     }

     void print(){
        if(head == NULL) return;
        Node* temp = head;
        while(temp!=NULL){
        cout<<temp->data<<"-->";
        temp = temp->next;
        }
        cout<<"NULL";
     }
};
int main(){
    SLL l1;
    int choice, value, pos;

    while(true){
        cout << "\n----- SINGLY LINKED LIST MENU -----\n";
        cout << "1. Create List\n";
        cout << "2. Insert at Head\n";
        cout << "3. Insert at Tail\n";
        cout << "4. Insert at Position\n";
        cout << "5. Display List\n";
        cout << "6. Length of List\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice){
            case 1:
                l1.createList();
                break;

            case 2:
                l1.insertHead();
                break;

            case 3:
                l1.insertTail();
                break;

            case 4:
                cout << "Enter value: ";
                cin >> value;
                cout << "Enter position: ";
                cin >> pos;
                l1.insertEl(value, pos);
                break;

            case 5:
                l1.print();
                break;

            case 6:
                cout << "Length of list: " << l1.length();
                break;

            case 7:
                cout << "Exiting program...";
                return 0;

            default:
                cout << "Invalid choice!";
        }
    }
}
