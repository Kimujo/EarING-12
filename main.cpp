#include <iostream>
using namespace std;

/*
  Problem_1
int Maximundo(int *arr, int load) {
    int *ptr = arr;
    int max = *ptr;

    for (int i = 1; i < load; i++) {
        ptr++;
        if (*ptr > max) {
            max = *ptr;
        }
    }

    return max;
}

int main() {
    int load;

    cout << "How many students have been measured(of course, by heights):  ";
    cin >> load;

    int *heights = new int[load];

    cout << "Now, the individual results: ";
    for (int i = 0; i < load; i++) {
        cin >> *(heights + i);
    }

    int maxHeight = Maximundo(heights, load);

    cout << "\nOh, it seems the maximum height is : " << maxHeight << endl;

    delete[] heights;
    return 0;
}

Problem_2

int main() {
    int a, b;
    int *ptrA, *ptrB;

    cout << "What for value a : ";
    cin >> a;

    cout << "What for value b : ";
    cin >> b;

    ptrA = &a;
    ptrB = &b;

    cout << "\nNow in pointer perspective:" << endl;
    cout << "  a:   " << *ptrA << endl;
    cout << "  b:   " << *ptrB << endl;

    cout << "\n Now, here are the pointer-perspective-stored memory addresses:" << endl;
    cout << "Fancy#1 address of a: " << ptrA << endl;
    cout << "Fancy#2 Address of b: " << ptrB << endl;

    return 0;
}

Problem_3

int main() {
    int K;
    cout << "Here goes the number of your 'dataic' values: ";
    cin >> K;

    int *data = new int[K];

    cout << "Well, then, input " << K << " integers(I repeat: only INTEGERS):" << endl;
    for (int i = 0; i < K; i++) {
        cin >> *(data + i);
    }

    int *maxPtr = data;

    for (int i = 1; i < K; i++) {
        if (*(data + i) > *maxPtr) {
            maxPtr = (data + i);
        }
    }

    cout << "\nOkay, it seems the maximum of the Maximums is: " << *maxPtr << endl;
    cout << "Pointer-perspective-stored address is: " << maxPtr << "\n(I know, it's incomprehensible nonsense)" << endl;

    delete[] data;

    return 0;
}

Problem_8


int main() {
    int treasures[5];
    int *ptr = treasures;

    cout << " 5 treasure values are being expected from you: ";
    for (int i = 0; i < 5; i++) {
        cin >> *(ptr + i);
    }

    ptr = ptr + 4;

    cout << "The last treasure value(and possible the ultimate key) is: " << *ptr << endl;

    return 0;
} */

