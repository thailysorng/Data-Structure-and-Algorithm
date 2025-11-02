#include <iostream>
int array[10];
int size = sizeof(array) / sizeof(array[0]);
int top = -1;

bool isEmpty(){
    if(top == -1) {
        return true;
    } else {
        return false;
    }
}

bool isFull(){
    if(top+1 == size){
        return true;
    } else {
        return false;
    }
}

void Push(int value){
    if(!isFull()){
        top++;
        array[top] = value;
    }else {
        std::cout << "Can't push, stack is full" << std::endl;
    }
}

void Pop(){
    if(!isEmpty()) {
        top--;
    }else {
        std::cout << "Can't pop, stack is empty" << std::endl;;
    }
}

int Peek(){
    if(!isEmpty()) {
        array[top];
    }else{
        std::cout << "Can't peek, stack is empty" << std::endl;
    }
}

int Size(){
    top + 1;
}

// int Size() {
//     top++;
// }

void Print(){
    if (!isEmpty()) {
        for(int i = 0; i <= top; i++){
            std::cout << array[i] << " " << std::endl;
        }
    } else {
        std::cout << "Can't print, stack is empty" << std::endl;
    }
}

int main(){
    Push(10);
    Push(10);
    Push(10);
    Push(10);
    Push(10);
    Push(10);
    Push(10);
    Push(10);
    Push(10);
    Push(10);
    std::cout << Size();
    // std::cout << Size();
}