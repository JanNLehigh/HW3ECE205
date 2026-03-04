#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int hours;//variable for hours
int minutes;//variable for minutes
int hoursinstan;//convert satrttime to 12 hours
char changeL; //changes the letter of the time (AM or PM) for starttime

int convertto12(int& hours){ //function to convert the miltary time into standard time
   if(hours >= 12){ //changes the time PM if hours is 12 and above
      hours=hours-12; //changes the hours to 12-hour format
      changeL = 'P'; //changes the time to PM
   }else{
      hours=hours; 
      changeL = 'A'; //set the variables to AM
   }

   if(hours == 00){ //changes a 00 to 12 
        hours = 12;
    }else{
        hours=hours;
    }
   return hours;
};

void display(int& hours, int& minutes){ //function to display the time
    cout << hours <<":" << minutes << changeL <<'M'<< endl; //displays the time with the AM or PM
};

int main(){ //main functions for the input and results
    cout << "What is the hours?" << endl; //asks for the input for hours
    cin >> hours; //stores the input for hours
    cout << "What is the minutes?" << endl; //asks for the input for minutes 
    cin >> minutes; //stores the input for the minutes

    int hoursin12 = convertto12(hours);//using the conversion function to determine the new standard time
    display(hoursin12, minutes); //using the display funvtion to output the new hours and minutes
    return 0;
};

