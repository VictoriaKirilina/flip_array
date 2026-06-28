#include <iostream>


void print(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}


void reverse(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {

        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

int main() {
    int array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int size = sizeof(array) / sizeof(array[0]);
    
    std::cout << "До функции reverse: ";
    print(array, size);
    
    reverse(array, size);
    
    std::cout << "После функции reverse: ";
    print(array, size);
    
    return 0;
}