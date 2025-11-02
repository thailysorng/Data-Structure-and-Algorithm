#include <iostream>
using namespace std;
int arraySize = 100;
string hashtable[100];

int hashFunction(string word) {
    int sum = 0, power = 0;
    int n = word.length();
    for(int i = 0; i < n; i++) {
        power = n - 1 - i;
        sum = sum + (word[i]*(26*power));
      }
    return sum % arraySize;
}

bool search(string word) {
    int index = hashFunction(word);
    int startIndex = index;
    while (!hashtable[index].empty()) {
        if (hashtable[index] == word) {
            return true;
        }
        index = (index + 1) % arraySize;
        if (index == startIndex) break;
    }
    return false;
}

void insert(string word) {
    if (search(word)) {
        cout << word << " already exists." << endl;
        return;
    }

    int index = hashFunction(word);
    int startIndex = index;
    while (!hashtable[index].empty()) {
        index = (index + 1) % arraySize;
        if (index == startIndex) {
            cout << "Hashtable is full. Cannot insert " << word << endl;
            return;
        } else if(hashtable[index] == "T") {
            hashtable[index] = word;
            cout << word << " inserted at index " << index << endl;
            return;
        }
    }

    hashtable[index] = word;
    cout << word << " inserted at index " << index << endl;
}

void deletion(string word) {
    if(search(word)) {
        int index = hashFunction(word);
        int startIndex = index;
        while(!hashtable[index].empty()) {
            if(hashtable[index] == word) {
                hashtable[index] = "T";
                cout << word << ": has been replace with 'T'." << endl;
            }
            index = (index + 1) % arraySize;
            if(index == startIndex) {
                cout << "Hashtable is full. Cannot insert " << word << endl;
                return;
            }
        }
    } else {
        cout << word << ": does not existed yet." << endl;
    }
}

int main() {
    insert("apple");
    insert("banana");
    deletion("apple");
    cout << search("apple") << endl;
    return 0;
}