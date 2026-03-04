#include <iomanip>
#include <iostream>
#include <string>
#include <cmath>

using namespace std;

int a = 1, b = 1, c = 1; //create the variable that will be used in the equation that will default to one
int s; //creates the variable for the semi-parameter that will be used 
int area; //creates the area variable
int parameter; //creates the parameter 

//This function will calculates the area based on the inputs
void equation(int a, int b, int c, int& area, int& parameter){
    parameter = a + b + c; //calculate the parameter
    s = parameter/2; //calculate the semi-parameter
    area = sqrt(s*(s-a)*(s-b)*(s-c)); //calculate the area
};

//This is the main function that will ask to inputs
int main(){
    cout << "Enter the length a" << endl;
    cin >> a; //asks and stores a value for the length a
    cout << "Enter the length b" << endl;
    cin >> b; //asks and stores a value for the length b
    cout << "Enter the length c" << endl;
    cin >> c; //asks and stored a value for the length c

    
    if(a >= 0 && b >= 0 && c >= 0){ //checks if the input are valid
        equation(a,b,c,area,parameter);
        cout << area <<" is the area" << endl; //outputs the area
    }else{
        cout << "This is an invalid area" << endl; //outputs if the area is negative 
    }
    return 0;
};