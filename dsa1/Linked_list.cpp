#include <iostream>
class LinkedList{
    public:
        int Value;
        LinkedList *Next;    //for storing address of next link.
        LinkedList() {       //Constructure - automayically call, during declaration
            Value = -99;     //-99 mean nothing
            Next = NULL;
        }
};

// Function to insert a new link at any position
LinkedList* insertAtPosition(LinkedList* head, int value, int position) {
    LinkedList* newLink = new LinkedList();
    newLink->Value = value;
    
    // If position is 0 or head is NULL, insert at the beginning
    if (position == 0 || head == NULL) {
        newLink->Next = head;
        return newLink;
    }
    
    // Find the node before the position
    LinkedList* current = head;
    int currentPos = 0;
    
    while (current->Next != NULL && currentPos < position - 1) {
        current = current->Next;
        currentPos++;
    }
    
    // Insert the new node
    newLink->Next = current->Next;
    current->Next = newLink;

    return head;
}


// Function to delete a link at any position
LinkedList* deleteAtPosition(LinkedList* head, int position) {
    if (head == NULL) {
        std::cout << "List is empty. Cannot delete." << std::endl;
        return NULL;
    }
    
    LinkedList* temp = NULL;
    
    // If position is 0, delete the head
    if (position == 0) {
        temp = head;
        head = head->Next;
        delete temp;
        return head;
    }
    
    // Find the node before the position
    LinkedList* current = head;
    int currentPos = 0;
    
    while (current->Next != NULL && currentPos < position - 1) {
        current = current->Next;
        currentPos++;
    }
    
    // If position is beyond the list length
    if (current->Next == NULL) {
        std::cout << "Position out of range." << std::endl;
        return head;
    }
    
    // Delete the node
    temp = current->Next;
    current->Next = temp->Next;
    delete temp;
    
    return head;
}


// Function to print all values and addresses of the links
void printList(LinkedList* head) {
    LinkedList* current = head;
    int position = 0;
    
    while (current != NULL) {
        std::cout << "Position: " << position
                  << ", Value: " << current->Value
                  << ", Address: " << current
                  << ", Next Address: " << current->Next << std::endl;
        current = current->Next;
        position++;
    }
}

LinkedList* insertAtTail(LinkedList* head, int value) {
    LinkedList* newLink = new LinkedList();     // 1.031; 2.032; 3.033
    (*newLink).Value = value;
    (*newLink).Next = NULL;
    
    // If list is empty, new node becomes the head
    if (head == NULL) {
        return newLink;         // give address
    }
    
    // Find the last node
    LinkedList* current = head;     // 2.head-031; 3.head-031
    while (current->Next != NULL) {
        current = current->Next;
    }
    
    // Add the new node at the end
    current->Next = newLink;
    
    return head;
}


int main() {
    LinkedList* head = NULL;
    
    // Insert nodes at the tail
    head = insertAtTail(head, 10);  // head 031, 031.next:032(affect by second-insertion)
    head = insertAtTail(head, 20);  // head 031, 032.next:033(affect by third-insertion)
    head = insertAtTail(head, 30);  // head 031, 033.next:034(affect by fourth-insertion)
    head = insertAtTail(head, 40);  // head 031, 
    head = insertAtTail(head, 50);
    head = insertAtTail(head, 60);
    head = insertAtTail(head, 70);
    head = insertAtTail(head, 80);
    head = insertAtTail(head, 90);
    head = insertAtTail(head, 100);
    
    std::cout << "Original list:" << std::endl;
    printList(head);
    
    // Insert a new node at position 2 (after the second node)
    head = insertAtPosition(head, 25, 2);
    std::cout << "\nAfter inserting 25 at position 2:" << std::endl;
    printList(head);
    
    // Delete the node at position 4
    head = deleteAtPosition(head, 4);
    std::cout << "\nAfter deleting node at position 4:" << std::endl;
    printList(head);
    
    // Insert a new node at the tail
    head = insertAtTail(head, 110);
    std::cout << "\nAfter inserting 110 at the tail:" << std::endl;
    printList(head);
    
    // Clean up - delete all nodes to prevent memory leaks
    LinkedList* current = head;
    while (current != NULL) {
        LinkedList* temp = current;
        current = current->Next;
        delete temp;
    }
    
    return 0;
}