#include <iostream>
using namespace std;
int main() {
    int numofupp=0;
    int numoflow=0;
    int numofdigit=0;
    int numofspecial=0;
    int n;
    cin >> n;
    char arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++) {
        if (arr[i]>='A' && arr[i]<='Z') {
            numofupp++;
        }
        else if (arr[i]>='a' && arr[i]<='z') {
            numoflow++;
        }
        else if (arr[i]>='0' && arr[i]<='9') {
            numofdigit++;
        }
        else {
            numofspecial++;
        }

    }
    cout<<"Uppercase:"<<numofupp<<endl;
    cout<<"Lowercase:"<<numoflow<<endl;
    cout<<"Digit:"<<numofdigit<<endl;
    cout<<"Special:"<<numofspecial<<endl;
}
