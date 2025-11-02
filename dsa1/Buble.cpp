#include <iostream>
int array[] = {10, 1, 9, 7, 8, 5, 3, 4, 2, 6};
int size = sizeof(array) / sizeof(array[0]);
int temp;

void small_to_large(){
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - 1; j++) {
            if(array[j] > array[j + 1]) {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
    std::cout << "Array = {";
    for (int i = 0; i < size; ++i) {
        std::cout << array[i];
        if (i < size - 1) { // Check if it's not the last element
            std::cout << ", ";
        }
    }
    std::cout << "}\n";
}

void large_to_small(){
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - 1; j++) {
            if(array[j] < array[j + 1]) {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
    std::cout << "Array = {";
    for (int i = 0; i < size; ++i) {
        std::cout << array[i];
        if (i < size - 1) { // Check if it's not the last element
            std::cout << ", ";
        }
    }
    std::cout << "}\n";
}

int main(){
    std::cout << "original array:" << std::endl;
    std::cout << "Array = {";
    for (int i = 0; i < size; ++i) {
        std::cout << array[i];
        if (i < size - 1) { // Check if it's not the last element
            std::cout << ", ";
        }
    }
    std::cout << "}\n";
    std::cout << std::endl;
    large_to_small();
}