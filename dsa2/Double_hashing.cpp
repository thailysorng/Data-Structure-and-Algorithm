#include <iostream>

using namespace std;
const int arraySize = 101;
string hashtable[arraySize];

// First hash-function
int hash1(string word) {        // calculate to find huge-num. then % arraysize find index.
    long long sum = 0;
    int n = word.length();
    for(int i = 0; i < n; i++) {
        int power = n - 1 - i;
        sum = sum + (long long)(word[i]) * (26 * power);
    }
    return sum % arraySize;
}

// Second hash-function
int hash2(string word) {
    long long keyvalue = 0;             // Do like before, calculate find huge number;
    int n = word.length();              // Then take (constant - hugenumber % constant)
    for(int i = 0; i < n; i++) {
        int power = n - 1 - i;
        keyvalue = keyvalue + (long long)(word[i]) * (26 * power);
    }
    const int R = 97; // prime less than 101
    return R - (keyvalue % R);
}

bool search(string word) {
    int h1 = hash1(word);                               // Hash01 find index
    int h2 = hash2(word);                               // Hash02 find step-size
    for (int i = 0; i < arraySize; i++) {
        int index = (h1 + i * h2) % arraySize;
        if (hashtable[index].empty()) {
            return false;
        }
        if (hashtable[index] == word) {
            return true;
        }
    }
    return false;
}

void insert(string word) {
    if (search(word)) {
        cout << word << " already exists." << endl;
        return;
    }
    int h1 = hash1(word);
    int h2 = hash2(word);
    for (int i = 0; i < arraySize; i++) {
        int index = (h1 + i * h2) % arraySize;
        if (hashtable[index].empty()) {
            hashtable[index] = word;
            cout << word << " inserted at index " << index << endl;
            return;
        }
    }
    cout << "Hashtable is full. Cannot insert " << word << endl;
}

int main() {
    insert("apple");
    insert("banana");
    insert("apple"); // Should report duplicate
    // These insertions will test for collisions
    insert("pplea");
    insert("ananab");

    cout << search("apple") << endl;
    cout << search("orange") << endl;
    return 0;
}
