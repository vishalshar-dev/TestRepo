#include <iostream>
using namespace std;
 
int avg_arr(int arr[], size) {
    int sum = 0 ;
    for( int i = 0 ; i <size-1; i ++) {
        sum += arr[i];
        i ++ ;
    }
    return sum;
}

int rev_arr(int arr[],size) {
    int i = 0, temp = 0, len = size;
    while ( i >= size-1-i ) {
        temp = arr[i] ;
        arr[i] = arr[size-1-i];
        arr[size-1-i] = temp;
    }
}

int even_odd(int arr[], size) {
    int even = 0, odd = 0;
    for(int i = 0; i < size-1 ; i ++) {
        if (arr[i]/2 ==0) {
            even ++;
        }
        else {
            odd++ ;
        }
    }
    cout <<"Even : ", even,"\nOdd: ",odd ;
}
int main (int argc , char **argv) {
    int n;
    cout<< "Enter array size :";
    cin >> n;
    int* arr = new int[n];
    cout << "Enter "<<n<<" elements :"
    for(int i  = 0 ; i<n; i ++) {
        cin >> arr[i];
    }

    delete[] arr;
    return 0;
}