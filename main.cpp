//COMSC-210 | Lab 6: Dynamic Array & Functions I | Toma Dimov
//IDE used: VSC w/gbd compiler
#include <iostream>
using namespace std;

const int SIZE = 4;

void enterArrayData(double*,int);   //recieves dynamic double array and populates it with values from user via console
void outputArrayData(double*,int);  //recieves dynamic double array and outputs it on one line
double sumArray(double*,int);       //recieves dynamic double array and calculates both its size and sum. no output here.

int main(){
    double *arr = new double[SIZE];    //dynamic allocated array of size 5
    enterArrayData(arr,SIZE);
    outputArrayData(arr,SIZE);
    cout<<"Sum of Values: "<<sumArray(arr,SIZE)<<endl;
    return 0;
}

void enterArrayData(double* a,int aSize){
    cout<<"Data entry for the array:\n";
    string input;
    for(int i=0;i<aSize;i++){
        cout<<"Element #"<<i<<":  ";
        getline(cin,input);
        try{                        //data validation w/ catch
            *(a+i) = stod(input);     //attempt to convert to double and store
        }catch(invalid_argument){
            cout<<"error converting "<<input<<endl;
            i--;                    //bad input, repeat loop once more
        }
    }
    cout<<"Data Entry Complete.\n";
}
void outputArrayData(double* a,int aSize){
    cout<<"Outputting array elements: ";
    for(int i=0;i<aSize;i++){
        cout<<*(a+i)<<" ";
    }
    cout<<endl;
}
double sumArray(double* a,int aSize){
    double sum=0;
    for(int i=0;i<aSize;i++){
        sum+=*(a+i);
    }
    return sum;
}