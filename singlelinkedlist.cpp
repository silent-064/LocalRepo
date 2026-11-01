#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *createNode(int value)
{
    Node *newNode = new Node;

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}

void construct(Node* &head, int value)
{
    Node *newNode = createNode(value);

    if(head == NULL)
    {
        head = newNode;
        return;
    }

    Node *temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

void traverse(Node *head)
{
    while(head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }

    cout << endl;
}

void search(Node *head, int value)
{
    int position = 1;

    while(head != NULL)
    {
        if(head->data == value)
        {
            cout << "Value found at position " << position << endl;
            return;
        }

        head = head->next;
        position++;
    }

    cout << "Value not found!" << endl;
}

void insertAtBeginning(Node* &head, int value)
{
    Node *newNode = createNode(value);

    newNode->next = head;
    head = newNode;
}

void insertAtEnd(Node* &head, int value)
{
    Node *newNode = createNode(value);

    if(head == NULL)
    {
        head = newNode;
        return;
    }

    Node *temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newNode;
}

void insertAfterValue(Node *head, int target, int value)
{
    while(head != NULL)
    {
        if(head->data == target)
        {
            Node *newNode = createNode(value);

            newNode->next = head->next;
            head->next = newNode;

            return;
        }

        head = head->next;
    }

    cout << "Value not found!" << endl;
}

void deleteValue(Node* &head, int value)
{
    if(head == NULL)
    {
        cout << "List is empty!" << endl;
        return;
    }

    if(head->data == value)
    {
        Node *deleteNode = head;

        head = head->next;

        delete deleteNode;

        return;
    }

    Node *temp = head;

    while(temp->next != NULL)
    {
        if(temp->next->data == value)
        {
            Node *deleteNode = temp->next;

            temp->next = deleteNode->next;

            delete deleteNode;

            return;
        }

        temp = temp->next;
    }

    cout << "Value not found!" << endl;
}

int main()
{
    Node *head = NULL;

    construct(head, 10);
    construct(head, 20);
    construct(head, 30);
    construct(head, 40);

    cout << "Linked List: ";
    traverse(head);

    search(head, 30);

    insertAtBeginning(head, 5);

    cout << "After insertion at beginning: ";
    traverse(head);

    insertAtEnd(head, 50);

    cout << "After insertion at end: ";
    traverse(head);

    insertAfterValue(head, 20, 25);

    cout << "After inserting 25 after 20: ";
    traverse(head);

    deleteValue(head, 30);

    cout << "After deleting 30: ";
    traverse(head);

    return 0;
}