#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream fout; // fout is object
    //file ko open karo
    fout.open("zoom.txt");
    // fir write karo
    fout<<"hi om";

    fout.close();

    ifstream fin;
    // first open the file
    fin.open("zoom.txt");

    char c;
    //fin>>c; // but ye karne se word ke beech me gap print nahi hoti
    c = fin.get();
    while(!fin.eof()){// eof means  end of file
        cout<<c;
        //fin>>c;
        c = fin.get();
    }

    fin.close();

}