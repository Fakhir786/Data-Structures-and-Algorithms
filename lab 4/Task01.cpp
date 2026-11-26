#include<iostream>
using namespace std;

struct Node
{
int data;
Node* next;
};

int main()
{
    cout<<"Name: Fakhir Ashar Chaudhry\nSap: 72990\n";
Node *head = new Node;
head -> data = 10;
head -> next = NULL;
cout<<"Value in head is: " << head -> data;
return 0;
}
