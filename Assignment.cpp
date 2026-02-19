#include<iostream>
using namespace std;
class node {
public:
    int data;
    node* next;
    node* prev;

    node(int value){
        data = value;
        next = nullptr;
        prev = nullptr;
    }
};
void insertAtLast(node* &head, int value){
    node* newNode = new node(value);
    if (head == nullptr){
        head = newNode;
        return;
    }
    node* temp = head;
    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
    cout << "Student Added: " << value << endl;
}
void displayForward(node* head){
    cout << "Student List:" << endl;
    node* temp = head;
    while (temp != nullptr){
        cout << temp->data;
        if (temp->next != nullptr)
            cout << "  ";
        temp = temp->next;
    }
    cout << endl;
}
void displayBackward(node* head){
    cout << "Student List:" << endl;
    node* temp = head;
    while(temp && temp->next != nullptr){
        temp = temp->next;
    }
    while(temp != nullptr){
        cout << temp->data;
        if (temp->prev != nullptr)
            cout << "  ";
        temp = temp->prev;
    }
    cout << endl;
}
void deleteValue(node* &head, int value) {
    node* temp = head;
    while(temp != nullptr){
        if(temp->data == value){
            if(temp->prev != nullptr)
                temp->prev->next = temp->next;
            else
                head = temp->next;
            if (temp->next != nullptr)
                temp->next->prev = temp->prev;
            delete temp;
            cout << "Student Deleted: " << value << endl;
            return;
        }
        temp = temp->next;
    }
}
class CourseQueue{
    int arr[100];
    int front = -1;
    int rear = -1;

public:
      bool isEmpty(){
          if(front==-1 && rear==-1){
            return true;
          }
          else{
            return false;
          }
      }
      bool isFull(){
          if(rear==100-1){
            return true;
          }
          else{
            return false;
          }
      }
      bool Enqueue(int e){
          if(isFull()){
            return false;
          }
          else if(isEmpty()){
            front=0;
            rear=0;
            arr[rear]=e;
            return true;
          }
          else{
            rear++;
            arr[rear]=e;
            return true;
          }
      }
     bool Dequeue(){
       if(isEmpty()){
          return false;
        }
      else{
        front++;
        return true;
      }
    }

void DisplayQueue(){
    if(isEmpty()){
        cout<<"Course Registration Queue:" << endl;
    }
    else{
        for(int i=front;i<=rear;i++){
            cout<<arr[i]<<" ";
        }
    }
}

};
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

class BST{
public:
    Node* root;

    BST(){
        root = nullptr;
    }

    Node* insert(Node* node, int value){
        if(node == nullptr){
            cout << "Score Inserted: " << value << endl;
            return new Node(value);
        }
        if(value < node->data)
            node->left = insert(node->left, value);
        else if (value > node->data)
            node->right = insert(node->right, value);
        return node;
    }
    void insert(int value) {
        root = insert(root, value);
    }

    void inorder(Node* node) {
        if (node == nullptr) return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    void preorder(Node* node) {
        if (node == nullptr) return;
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void postorder(Node* node) {
        if (node == nullptr) return;
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }

    void displayInorder() {
        cout << "In-order Traversal: ";
        inorder(root);
        cout << endl;
    }

    void displayPreorder() {
        cout << "Pre-order Traversal: ";
        preorder(root);
        cout << endl;
    }

    void displayPostorder() {
        cout << "Post-order Traversal: ";
        postorder(root);
        cout << endl;
    }
};

int main(){
    //Doubly Linked List
    node* head = nullptr;

    insertAtLast(head, 12);
    insertAtLast(head, 25);
    insertAtLast(head, 38);
    insertAtLast(head, 41);
    insertAtLast(head, 56);
    deleteValue(head, 25);
    displayForward(head);
    displayBackward(head);

    //Course Registration Queue
    CourseQueue q;
    q.Enqueue(101);
    q.Enqueue(102);
    q.Enqueue(103);
    q.Enqueue(104);
    q.Enqueue(105);
    q.Dequeue();
    cout << "Course Registration Queue:" << endl;
    q.DisplayQueue();
    cout << endl;

    //Binary Search Tree
    BST tree;
    tree.insert(60);
    tree.insert(30);
    tree.insert(10);
    tree.insert(40);
    tree.insert(20);
    tree.insert(80);
    tree.insert(100);
    tree.insert(70);
    tree.insert(90);

    tree.displayInorder();
    tree.displayPreorder();
    tree.displayPostorder();

    return 0;

}





