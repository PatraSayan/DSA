# include <iostream>

using namespace std;

void two_pointer_recursion(int arr[], int l, int r);
void one_pointer_recursion(int arr[], int l, int length);

int main(){
    int arr[] = {1,2,3,4,5};
    int length = sizeof(arr)/ sizeof(arr[0]);
    two_pointer_recursion(arr, 0, length-1);
    for (int x: arr){
        cout << x;
    }
    cout <<endl;

    one_pointer_recursion(arr, 0, length);

    for (int x: arr){
        cout << x;
    }
    cout <<endl;
    return 0;
}

void two_pointer_recursion(int arr[], int l, int r){
    if (l>=r){
        return;
    }
    swap(arr[l], arr[r]);
    two_pointer_recursion(arr, l+1, r-1);
}

void one_pointer_recursion(int arr[], int l, int length){
    if( l >= length/2){
        return;
    }
    swap(arr[l], arr[length-l-1]);
    one_pointer_recursion(arr, l+1, length);
}