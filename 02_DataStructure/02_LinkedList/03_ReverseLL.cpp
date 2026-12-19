#include <iostream>
using namespace std;

//1. Create class to create Node
class CreateNode {
public:
    int data;
    CreateNode* next; //self referential structure

    CreateNode(int val){
        data = val;
        next = NULL;
    }
};

//=================================================
//2. Create Class to initialize LL
class List {
    CreateNode* head;
    CreateNode* tail;

public:
    List(){
        head = tail = NULL;
    }

    //Reverse LL
    void Reverse(){
        CreateNode* curr = head;
        CreateNode* prev = NULL;
        CreateNode* next = NULL;

        while(curr != NULL){
            next = curr ->next;
            curr ->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }

    //Push Back or Insertion at tail
    void PushBack(int val){
        CreateNode* newNode = new CreateNode(val); 
        if(tail == NULL){
            head = tail = newNode;
        }
        else{
            tail ->next = newNode; 
            tail = newNode;
        }
    }

    //Print a LL
    void Print(){
        CreateNode* temp = head;

        while(temp != NULL){
            cout << temp ->data << "-" ;
            temp = temp ->next;
        }
        cout << endl;
    }
    
};

int main() {
    List L1;
    L1.PushBack(1);
    L1.PushBack(2);
    L1.PushBack(4);
    L1.Print();

    L1.Reverse();
    L1.Print();
}

