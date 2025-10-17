#include<iostream>

#include<fstream>
using namespace std;




int main(){
    ofstream myFile;
    myFile.open("file2.txt",ios::in);

    myFile << "Testing ofstream"<<endl;
    myFile.close();
}
