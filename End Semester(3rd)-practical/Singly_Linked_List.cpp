#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insert(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void deletion(int value) {
    Node* temp = head;
    Node* prev = NULL;

    if (head == NULL) {
        cout << "List is empty";
        return;
    }

    if (head->data == value) {
        head = head->next;
        delete temp;
        return;
    }

    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Element not found";
        return;
    }

    prev->next = temp->next;
    delete temp;
}

void display() {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {

    insert(10);
    insert(20);
    insert(30);
    insert(40);

    cout << "Original Linked List: ";
    display();

    insert(50);
    cout << "After Insertion: ";
    display();

    deletion(30);
    cout << "After Deletion: ";
    display();

    return 0;
}