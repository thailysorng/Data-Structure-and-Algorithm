#include <iostream>
using namespace std;

int main() {
    int input;
    int matrixValue[6][6] = {
        {-1, 2, 0, 3, 3, -1},     // node 01 |
        {2, -1, 4, 1, -1, -1},    // node 02 |
        {-1, 4, -1, 5, -1, -1},   // node 03 |
        {3, -1, 5, -1, 1, 6},     // node 04 |
        {3, -1, -1, 1, -1, 7},    // node 05 |
        {-1, -1, -1, 6, 7, -1}    // node 06 |
    };

    // Task1: print nodes that connected to out input node.
    cout << "Enter input: ";
    cin >> input;
    cout << "Node " << input << " connected to: ";
    input  = input - 1;
    for(int i = 0; i < 6; i++) {
        if(matrixValue[input][i] != -1){
            cout << i+1 << " ";
        }
    } cout << endl;

    // Task2: print nodes that our input node connected to.
    cout << "Node that are Connected to node " << input+1 << ": ";
    for(int i = 0; i < 6; i++) {
        if(matrixValue[i][input] != -1) {
            cout << i+1 << " ";
        }
    } cout << endl;

    // Task3: print which path we take, and the total cost of that pathway.
    int path[] = {1, 2, 4, 5, 6}, total = 0;
    int pathLength = sizeof(path) / sizeof(path[0]);
    cout << "Total:";
    for(int i = 0; i < pathLength - 1; i++) {
        int from = path[i] - 1;
        int to = path[i+1] - 1;
        cout << " +" << matrixValue[from][to];
        total += matrixValue[from][to];
    } cout << "= " << total << endl;
}