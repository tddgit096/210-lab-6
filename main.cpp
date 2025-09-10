//COMSC-210 | Lab 6: Dynamic Array & Functions I | Toma Dimov
//IDE used: VSC w/gbd compiler
#include <iostream>
using namespace std;

void enterArrayData(double*);   //recieves dynamic double array and populates it with values from user via console
void outputArrayData(double*);  //recieves dynamic double array and outputs it on one line
double sumArray(double*);       //recieves dynamic double array and calculates both its size and sum. no output here.

const int SIZE = 4;

int main(){
    double *arr = new double[SIZE];    //dynamic allocated array of size 5
    enterArrayData(arr);
    outputArrayData(arr);
    cout<<"Sum of Values: "<<sumArray(arr)<<endl;
    return 0;
}

void enterArrayData(double* a){
    cout<<"Data entry for the array:\n";
    string input;
    for(int i=0;i<SIZE;i++){
        cout<<"Element #"<<i<<":  ";    //todo: data validation + error msg
        getline(cin,input);
        a[i] = stod(input);
    }
}
void outputArrayData(double* a){}
double sumArray(double* a){}