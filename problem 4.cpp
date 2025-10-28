#include <iostream>
using namespace std;
int indexOfLargestElement(double array[], int size) {
    int largest = array[0];
    for (int i = 1; i < size; i++) {

        if (array[i] > largest) {
            largest = array[i];
        }
    }
    return largest;
}
int main() {
   int n;
    cin>>n;
    double array[n];
    for (int i = 0; i < n; i++) {
       cin>>array[i];
    }
    cout<<indexOfLargestElement(array,n);
}
