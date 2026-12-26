#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;

    node(int x) {
        data=x;
        next=nullptr;
    }
};

bool detectcycle(node* head) {
    if (head==nullptr) return false;


    node* temp = head;
    node* temp2 = head;

    while (temp2->next!=nullptr && temp2->next->next!=nullptr) {
        temp=temp->next;
        temp2=temp2->next->next;


        if (temp == temp2) return true;
    }

    return false;
}

int main() {
    node* head = new node(10);
    head -> next = new node(20);
    head -> next -> next = new node(30);
    head -> next -> next -> next = new node(40);
    // head -> next -> next -> next -> next = head -> next;

    cout << detectcycle(head);
    return 0;
}

