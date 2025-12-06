#include <bits/stdc++.h>
using namespace std;

template <class T>
void printArray (T arr[], int num){
    for(int i=0;i<num;++i){
        cout << arr[i];
    }
    cout << "\n";
}

template <>
void printArray (char arr[], int num){
    for(int i=0;i<num;++i){
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int arr[] = {1, 2, 3, 4};
    printArray<int>(arr, 4);

    return 0;
}