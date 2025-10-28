#include <iostream>
using namespace std;
int main() {
    srand(0);
    int arr[10000];
    for(int i=0;i<10000;i++) {
            arr[i]=rand()%7;

    }
    int numofone=0, numoftwo=0, numofthree=0, numoffour=0, numoffive =0, numofsix=0;
    for(int i=0;i<10000;i++) {
        if (arr[i]==1) {
            numofone++;
        }
        else if (arr[i]==2) {
            numoftwo++;
        }
        else if (arr[i]==3) {
            numofthree++;
        }
        else if (arr[i]==4) {
            numoffour++;
        }
        else if (arr[i]==5) {
            numoffive++;
        }
        else if (arr[i]==6) {
            numofsix++;
        }
    }
    cout<<"Ones:"<<numofone<<endl;
    cout<<"Twos:"<<numoftwo<<endl;
    cout<<"Threes:"<<numofthree<<endl;
    cout<<"Fours:"<<numoffour<<endl;
    cout<<"Five:"<<numoffive<<endl;
    cout<<"Six:"<<numofsix<<endl;
    return 0;
}
