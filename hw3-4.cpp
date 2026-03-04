#include <iostream>
#include <iomanip>
#include <string>

using namespace std;
//These are the global variables
double weighto; // the variable of the weight in ounces
double weightp; // the variable of the weight in pounds
double weightkg; //thevariable of the weight in kilograms 
double weightg; //the variable of the wieght in grams
string r; //the variable of the variable that determines whether the system will asks for another set of inputs

//This is the function that will convert the given pounds and ounces into kilograms and grams
void converttooz(double& weightp, double& weighto, double& weightkg, double& weightg){ 
    weightp = (weightp + (weighto/16)); //converts the ounces into pounds to give a value for pounds
    weightkg = (int)(weightp/2.2046); //converts the pounds to kilograms, I convert this into an int for display 
    weightg = (1000*(weightp/2.2046))-(1000*weightkg); //using the kilograms, I calculate the grams reminder by using this equation (grams - (# of kg)*(1000))
}

//This is the function that will display the new values of the weight in pounds
void display(double& weightkg, double& weightg){
    cout << "The converted weight is "<< weightkg << " kilograms and " << weightg << " grams" <<endl; // outputs the weight in kilograms and grams
}

//This is the main function that will ask for inputs in pounds and ounce, which will use the other functions to output values in kilograms and grams
int main(){
    do{
        cout << "How many pounds does the object weight?" <<endl; //asks for an input for pounds
        cin >> weightp; //stores the user input for pounds
        cout << "How many ounces does the object weight?" <<endl; //asks for an input for ounces
        cin >> weighto; //stores the user input for ounces

        if(weightp >= 0 && weighto >= 0){ //This checks if the input variables are valid (not negative).
            converttooz(weightp, weighto, weightkg, weightg); //calculates based on the input using the convert function
            display(weightkg,weightg); //displays the weight
        }
        else{
            cout << "This is a invalid weight" << endl;
        }

        cout << "Will you like to input another weight?" << endl; //asks user if they would like to convert another set of weight
        cin >> r; //stores the response

    }while( r == "y" || r == "Y" || r == "yes"); //repeats if users says yes
        return 0;
}