#include <iostream>
using namespace std;


struct Node{
    int data;
    Node* next;
    Node* previous;
};

void add(Node* head, int data);
void remove(Node* head, int data);
int main(){

    Node* head = nullptr;
    Node* current = head;

    add(head, 15);
    add(head, 16);
    add(head, 17);
    add(head, 18);
    remove(head, 16);

    while ( current != nullptr){
        cout << current->data << endl;
        current = current->next;
    }


}

void add(Node* head, int data){

    Node* current = head;

    if (head == nullptr){
        Node* newnode = new Node{ .data = data, .next = nullptr, .previous = nullptr};
        head = newnode;
    }

    else{
        while ( current->next != nullptr){
            current = current->next;
        }
        Node* newnode = new Node{ .data = data, .next = nullptr, .previous = current};
        current->next = newnode;
    }
}

void remove( Node* head, int data){

    Node* current = head;

    while ( current->data != data){
        current = current->next;
    }
    current->previous->next = current->next;
    current->next->previous = current->previous;
    delete(current);

}

