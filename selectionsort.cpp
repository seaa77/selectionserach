#include <iostream>

using namespace std;
void selectionSort(int arr[], int len){
    for(int i = 0; i < len; i++){
        for(int j = i + 1; j < len; j++){
            if(arr[i] > arr[j]){
                int temp;
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }

            // Debug print (step-by-step)
            for (int k = 0; k < len; k++){
                cout << arr[k] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }
}

int main() {
    int arr[] = {4, 7, 1, 9, 3};
    int len = sizeof(arr) / sizeof(arr[0]);

    cout << "Initial array:" << endl;
    for(int i = 0; i < len; i++){
        cout << arr[i] << " ";
    }
    cout << endl << endl;

    selectionSort(arr, len);

    cout << "Sorted array:" << endl;
    for(int i = 0; i < len; i++){
        cout << arr[i] << " ";
    }

    return 0;
}

