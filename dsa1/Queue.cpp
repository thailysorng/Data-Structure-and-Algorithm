#include <iostream>
class Queue {
private:
    int Array[10];
    int Rear;
    int Front;
    int size = sizeof(Array) / sizeof(Array[0]);
public:
    void Initialize(){
        Rear = - 1;
        Front = 0;
    }
    void Insert(int value);
    void Remove();
    int Peek();
    int Qsize();
    bool isEmpty();
    bool isFull();
    void Print();
};

void Queue::Initialize(){       // '::' for compiler know Initialize() is from class Queue
    Rear = -1;
    Front = 0;
}

bool Queue::isFull(){
    return (Rear == size-1);
}

bool Queue::isEmpty(){
    return (Rear == -1);
}

void Queue::Insert(int value){
    if(!isFull()){
        Rear += 1;
        Array[Rear] = value;
    } else{
        std::cout << "Can't Insert. already fulll." << std::endl;
    }
}

void Queue::Remove(){
    if(!isEmpty()){
        Front += 1;
    } else{
        std::cout << "Can't Remove. Nothing there." << std::endl;
    }
}

int Queue::Peek(){
    if(!isEmpty()){
        return Array[Front];
    } else{
        std::cout << "Can't Peek. Nothing there." << std::endl;
    }
}

int Queue::Qsize(){
    if(!isEmpty()){
        return Rear - Front + 1;
    } else{
        std::cout << "No Size. Nothing there." << std::endl;
    }
}

void Queue::Print(){
    if(!isEmpty()){
        for(int i = Front; i <= Rear; i++){
            std::cout << Array[i] << " ";
        }
        std::cout << std::endl;
    } else{
        std::cout << "Can't Print. Nothing there." << std::endl;
    }
}

int main(){
    Queue q;
    q.Initialize();
    q.Insert(1);
    q.Insert(2);
    q.Insert(3);
    q.Insert(4);
    q.Insert(5);
    q.Insert(6);
    q.Insert(7);
    q.Insert(8);
    q.Insert(9);
    q.Insert(10);
    q.Insert(11);
    q.Print();
    q.Remove();
    q.Remove();
    std::cout << q.Qsize() << std::endl;
    q.Print();
    return 0;
} 