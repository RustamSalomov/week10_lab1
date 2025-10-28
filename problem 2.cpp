#include <iostream>
using namespace std;
int main() {
    int sum=0;
    int n;
    cin>>n;
    int numbers[n];
    for(int i=0;i<n;i++) {
        cin>>numbers[i];
        sum+=numbers[i];
    }
    cout<<float (1.0*sum/n);
    return 0;
}
