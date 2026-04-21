#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
};

Node* head = NULL;

void display() {
    Node* ptr = head;
    while (ptr != NULL) {
        cout << ptr->data;
        if (ptr->next != NULL) {
            cout << ", ";
        }
        ptr = ptr->next;
    }
    cout << endl;
}

int main() {
    
    // PROGRAM 1: Insert at position 3
    cout << "Program 1: Insert at position 3" << endl;
    
    // Create initial list 1, 2, 3, 4, 5
    Node* first = new Node();
    first->data = 1;
    
    Node* second = new Node();
    second->data = 2;
    
    Node* third = new Node();
    third->data = 3;
    
    Node* fourth = new Node();
    fourth->data = 4;
    
    Node* fifth = new Node();
    fifth->data = 5;
    
    // Link nodes
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = NULL;
    
    cout << "Before: ";
    display();
    
    // Insert 5 at position 3 (twice)
    // First insertion
    Node* temp = head;
    for (int i = 1; i < 2; i++) {
        temp = temp->next;
    }
    Node* newNode1 = new Node();
    newNode1->data = 5;
    newNode1->next = temp->next;
    temp->next = newNode1;
    
    // Second insertion
    temp = head;
    for (int i = 1; i < 2; i++) {
        temp = temp->next;
    }
    Node* newNode2 = new Node();
    newNode2->data = 5;
    newNode2->next = temp->next;
    temp->next = newNode2;
    
    cout << "After:  ";
    display();
    cout << endl;
    
    
    // PROGRAM 2: Insert after element 3
    cout << "Program 2: Insert after element 3" << endl;
    
    // Creating fresh list
    first = new Node();
    first->data = 1;
    
    second = new Node();
    second->data = 2;
    
    third = new Node();
    third->data = 3;
    
    fourth = new Node();
    fourth->data = 4;
    
    fifth = new Node();
    fifth->data = 5;
    
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = NULL;
    
    cout << "Before: ";
    display();
    
    // Insert 5 after element 3 (twice)
    temp = head;
    while (temp != NULL) {
        if (temp->data == 3) {
            Node* newNode = new Node();
            newNode->data = 5;
            newNode->next = temp->next;
            temp->next = newNode;
            temp = temp->next->next;
        } else {
            temp = temp->next;
        }
    }
    
    temp = head;
    while (temp != NULL) {
        if (temp->data == 3) {
            Node* newNode = new Node();
            newNode->data = 5;
            newNode->next = temp->next;
            temp->next = newNode;
            temp = temp->next->next;
        } else {
            temp = temp->next;
        }
    }
    
    cout << "After:  ";
    display();
    cout << endl;
    
    
    //  PROGRAM 3: Delete at position 3 
    cout << "Program 3: Delete at position 3" << endl;
    
    // Create fresh list
    first = new Node();
    first->data = 1;
    
    second = new Node();
    second->data = 2;
    
    third = new Node();
    third->data = 3;
    
    fourth = new Node();
    fourth->data = 4;
    
    fifth = new Node();
    fifth->data = 5;
    
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = NULL;
    
    cout << "Before: ";
    display();
    
    // Delete at position 3
    temp = head;
    for (int i = 1; i < 2; i++) {
        temp = temp->next;
    }
    Node* toDelete = temp->next;
    temp->next = temp->next->next;
    delete toDelete;
    
    cout << "After:  ";
    display();
    cout << endl;
    
    
    // PROGRAM 4: Delete all occurrences of 5 
cout << "Program 4: Delete all occurrences of 5" << endl;
    
    // Create list: 1, 2, 3, 5, 5, 4, 5
    first = new Node();
    first->data = 1;
    
    second = new Node();
    second->data = 2;
    
    third = new Node();
    third->data = 3;
    
    fourth = new Node();
    fourth->data = 5;
    
    fifth = new Node();
    fifth->data = 5;
    
    Node* sixth = new Node();
    sixth->data = 4;
    
    Node* seventh = new Node();
    seventh->data = 5;
    
    head = first;
    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = sixth;
    sixth->next = seventh;
    seventh->next = NULL;
    
    cout << "Before: ";
    display();
    
    // Delete all 5s from beginning
    while (head != NULL && head->data == 5) {
        Node* toDelete = head;
        head = head->next;
        delete toDelete;
    }
    
    // Delete all 5s from rest
    temp = head;
    while (temp != NULL && temp->next != NULL) {
        if (temp->next->data == 5) {
            Node* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
        } else {
            temp = temp->next;
        }
    }
    
    cout << "After:  ";
    display();
    
    return 0;
}


OUTPUT > 
Program 1: Insert at position 3
Before: 1, 2, 3, 4, 5
After:  1, 2, 5, 5, 3, 4, 5

Program 2: Insert after element 3
Before: 1, 2, 3, 4, 5
After:  1, 2, 3, 5, 5, 4, 5

Program 3: Delete at position 3
Before: 1, 2, 3, 4, 5
After:  1, 2, 4, 5

Program 4: Delete all occurrences of 5
Before: 1, 2, 3, 5, 5, 4, 5
After:  1, 2, 3, 4
