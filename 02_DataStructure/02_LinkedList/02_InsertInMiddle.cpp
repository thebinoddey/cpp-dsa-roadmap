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

    //Insert at Mid of LL
    void Insert(int val, int pos){
        CreateNode* temp = head;
        CreateNode* newNode = new CreateNode(val); //step1 - dynamic creation
        if(pos == 0 || pos == 1){
            //PushBack(val);
            cout << "Enter a pos btw 1 to n";
        }
        else{
            for(int i=1; i<pos-1; i++){
                temp = temp ->next;
            }
            newNode ->next = temp ->next;
            temp ->next = newNode;
        }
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

    L1.Insert(3,3);
    L1.Print();
}

