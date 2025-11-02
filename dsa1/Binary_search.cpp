#include <iostream>

int array[10] = {10, 1, 9, 7, 8, 5, 3, 4, 2, 6};
int size = sizeof(array) / sizeof(array[0]);

void sorted(){
    int temp;
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - 1 - i; j++) {
            if(array[j] > array[j + 1]) {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }   //sort ng vea yk element 1 tv check 1 element p'seng tt
}       //na thom jeang yg swap vea mong left
        //vea tver jg rhut torl array reab tam lom dab os

void show_array(){
    std::cout << "Array = {";
    for (int i = 0; i < size; i++) {
        std::cout << array[i];
        if (i != size - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "}\n";
}

void insert(int newvalue) {
    sorted(); // Sort the array again
    array[size - 1] = newvalue; // Insert new value and increase size
    sorted();
}   //insertion nh oy the last index = value tmey dl yg input hz oy vea sort again

void delete_element(int value_to_delete){
    int k = 0; // Position for shifting elements

    for (int i = 0; i < size; i++) {
        if (array[i] != value_to_delete) {
            array[k] = array[i];
            k++;
        }
    }

    while (k < size) {
        array[k++] = -99;
    }
}   //delete element nis nh oy value na dl trov delete = ng value next dl ort trov delete

void binary_search(int value){
    int left = 0, right = size - 1, mid;
    bool found = false;
    
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (array[mid] == value) {
            found = true;
            break;
        }
        else if (array[mid] < value) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    
    if (found) {
        std::cout << value << " is found in the array.\n";
    } else {
        std::cout << value << " is not found in the array.\n";
    }
}

int main(){
    show_array();
    insert(5);
    show_array();
    delete_element(5);
    show_array();
    binary_search(2);
}
