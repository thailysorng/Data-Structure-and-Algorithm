#include <iostream>
class Mystack {
private:
    int array[10];
    int size = sizeof(array) / sizeof(array[0]);
    int top = -1;
public:
    bool isEmpty();
    bool isFull();
    void Push(int value);
    void Pop();
    int Peek();
    void Size();
    void Print();
};

bool Mystack::isEmpty(){
    if(top == -1) {
        return true;
    } else {
        return false;
    }
}

bool Mystack::isFull(){
    if(top+1 == size){
        return true;
    } else {
        return false;
    }
}

void Mystack::Push(int value){
    if(!isFull()){
        top++;
        array[top] = value;
    }else {
        std::cout << "Can't push, stack is full" << std::endl;
    }
}

void Mystack::Pop(){
    if(!isEmpty()) {
        top--;
    }else {
        std::cout << "Can't pop, stack is empty" << std::endl;;
    }
}

int Mystack::Peek(){
    if(!isEmpty()) {
        return array[top];
    }else{
        std::cout << "Can't peek, stack is empty" << std::endl;
    }
}

void Mystack::Size() {
    std::cout << top++;
}


void Mystack::Print(){
    if (!isEmpty()) {
        for(int i = 0; i <= top; i++){
            std::cout << array[i] << " " << std::endl;
        }
    } else {
        std::cout << "Can't print, stack is empty" << std::endl;
    }
}

int main(){
    Mystack object;
    object.Push(10);
    std::cout << object.Peek();
}