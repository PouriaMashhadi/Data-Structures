#include <iostream>

using namespace std; 

struct obj{
    int value ;
    obj* next ; 

};

void pushFront (int value, obj*& head){
    obj* d = new obj ; 
    d->value= value;
    d->next = head ;
    head = d ;
}
void Popfront(obj*& head){
    if(head==nullptr) return;

    obj* newObj = head ;
    head = newObj->next;
    delete newObj;
}
void PushBack(obj*& head, int value){
    obj* d = new obj ; 
    d->value= value;
    d->next = nullptr;

    if (head == nullptr) {
        head = d;
        return;
    }


    obj* newObj = head ;
    while (newObj->next !=nullptr)
    {
        newObj = newObj->next ;
    }
    newObj->next = d ;
}

void PopBack(obj*& head){
    if(head==nullptr)return; 

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }
    obj* newObj = head ; 
    while (newObj->next->next!=nullptr){
        newObj = newObj->next ;
    }   
    newObj->next = nullptr;

    delete newObj->next;
    newObj->next = nullptr;
}


int main(){
    int n ; 
    obj* head = nullptr;
    cin>>n ;
    for(int i = 0; i< n ; i++){
        int d;
        cin>>d;
        pushFront(d,head);
    }

    return 0;
}
