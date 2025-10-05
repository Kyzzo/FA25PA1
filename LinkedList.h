#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
using namespace std;

// Node for Circular Linked List
template<typename T>
class Node {
public:
    T data;
    Node<T>* next;

    Node(const T& val) : data(val), next(nullptr) {}
};

// Circular Linked List
template<typename T>
class LinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    int count;


public:
    LinkedList() : head(nullptr), tail(nullptr), count(0) {}

    bool empty() const { return head == nullptr; }
    int size() const { return count; }

    // TODO: Append new node at tail (maintain circular link)
    void append(const T& value) {
        Node<T>* newNode = new Node<T>(value);
        if (empty()) {
            head = newNode;
            tail = newNode;
            tail->next = head;
        } else {
            tail->next = newNode;
            tail = tail->next;
            tail->next = head;
        }
        count++;
    }

    // TODO: Return reference to head’s data
    T& front() {
        if (empty()) {
            throw runtime_error("List is empty");
        }
        return head->data;
    }

    // TODO: Update head’s data
    void set_front(const T& value) {
        if (empty()) {
            //should I append if empty? or do below implementatotion?
            cout<<"The list is empty."<<endl;
            return;
        }
        head->data = value;
    }

    // TODO: Remove head node safely
    void pop_front() {
        if (empty()) {
            cout<<"The list is empty."<<endl;
            return;
        }
        if (head == tail) {
            delete head;
            head = nullptr;
            tail = nullptr;
        } else {
            Node<T>* temp = head;
            head = head->next;
            tail->next = head;
            delete temp;
        }
        count--;
    }

    // TODO: Advance head and tail one step (rotate)
    void rotate() {
        if (empty()) {
            cout<<"The list is empty."<<endl;
            return;
        } else if (head == tail) {
            cout<<"The list only has one element."<<endl;
            return;
        }
        head = head->next;
        tail = tail->next;
    }

    // TODO: Clear all nodes
    void clear() {
        if (empty()) {
            return;
        }
        tail->next = nullptr;
        Node<T>* temp = head;
        while (temp != tail) {
            Node<T>* temp2 = temp;
            temp = temp->next;
            delete temp2;
        }
        delete temp;
        head = nullptr;
        tail = nullptr;
        count = 0;
    }

    // TODO: Display list once around (stop at head again)
    void display() const {
        if (empty()) {
            cout<<"The list is empty."<<endl;
            return;
        }
        Node<T>* temp = head;
        cout<<"[";
        do {
            cout<<"Robot(" << temp->data.name <<", Battery=" << temp->data.battery << ")";
            temp = temp->next;
            if (temp != head) {
                cout<<" -> ";
            }
        } while (temp != head);
        cout << "] (circular)" << endl;
    }

    // TODO: Split into two circular lists
    void splitIntoTwo(LinkedList<T>& first, LinkedList<T>& second) {
        if (empty()) {
            cout<<"The list is empty."<<endl;
            return;
        }
        int n = size();
        Node<T>* temp = head;
        first.head = temp;
        first.tail = temp;
        first.count = 1;
        n--;
        second.head = nullptr;
        second.tail = nullptr;
        second.count = 0;
        if (n != 0) {
            for (int i = 0; i < n/2; i++) {
                temp = temp->next;
                first.tail->next = temp;
                first.tail = temp;
                first.count = first.count + 1;
            }
            //changed iteration to temp going to temp next BEFORE closing loop otherwise it wouldn't properly split (took too long to figure out)
            temp = temp->next;
            first.tail->next = first.head;
            n -= n/2;
            for (int i = 0; i < n; i++) {
                if (i == 0) {
                    second.head = temp;
                    second.tail = temp;
                    second.count = second.count + 1;
                } else {
                    temp = temp->next;
                    second.tail->next = temp;
                    second.tail = temp;
                    second.count = second.count + 1;
                }
            }
            second.tail->next = second.head;
        } else {
            first.tail->next = first.head;
            second.tail->next = second.head;
        }
    }
    void togglePause(int n) {
        if (empty()) {
            return;
        }
        Node<T>* temp = head;
        bool found = false;
        for (int i = 0; i < count; i++) {
            if (temp->data.id == n) {
                temp->data.paused = true;
                cout<<"Paused("<<temp->data.name<<")"<<endl;
                found = true;
                break;
            }
            temp = temp->next;
        }
        if (!found) {
            cout<<"Did not find id."<<endl;
        }
    }


    // TODO: Merge another circular list into this one
    void mergeWith(LinkedList<T>& other) {
        if (other.empty()) {
            cout<<"The other list is empty."<<endl;
            return;
        } if (empty()) {
            head = other.head;
            tail = other.tail;
            count = other.count;
            return;
        } else {
            tail->next = other.head;
            tail = other.tail;
            tail->next = head;
            count += other.count;
        }
        other.head = nullptr;
        other.tail = nullptr;
        other.count = 0;
    }
};

#endif
