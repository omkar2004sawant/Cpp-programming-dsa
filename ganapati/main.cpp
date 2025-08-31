#include <iostream>
using namespace std;

int main() {
    
    // Head (top triangle)
    cout<<"         *   "<<endl;
    cout<<"        **   "<<endl;
    cout<<"       ****  "<<endl;
    cout<<"      ****** "<<endl;
    cout<<"     ********"<<endl;

    int n = 5;

    // Body + ears
    for (int i = n; i >= 1; i--) {
        // left stars
        for (int j = i; j < n; j++) cout << " ";
        for (int j = 1; j <= i; j++) cout << "*";

        // middle box (face/body)
        cout<<" @@@@@@ ";

        // right stars (ears)
        for (int j = 1; j <= i; j++) cout << "*";

        cout << endl;
    }

    
    for (int i = 0; i < 5; i++) {
        for (int s = 0; s < 9 + i; s++) cout << " "; // shift trunk to middle
        cout << "/" << endl;
    }
      
      cout << "          (Ganapati)      " << endl;


    return 0;
}
