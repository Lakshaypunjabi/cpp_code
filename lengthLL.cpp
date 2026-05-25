#include<iostream>
using namespace std;
#include "Node.cpp"

int getLength(Node* head){
    int count = 0;
     Node* temp = head;

    while(temp != NULL){
        count++;
        temp = temp->next;
    }
    return count;
}
int main(){
    
    Node* head =new Node();

    int length = getLength(head);

    return 0;
}