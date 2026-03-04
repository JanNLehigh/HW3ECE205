#include <iostream>
#include <iomanip>
#include <string>

using namespace std;


int starttime;//Inputs for the start time
int endtime;//Outputs for the end time
int starthoursinstan;//convert satrttime to 12 hours
int endhoursinstan; //Converts time to 12 hours
string changeLS; //changes the letter of the time (AM or PM) for starttime
string changeLE; //changes the letter of the time (AM or PM) for endtime


int main(){
   cout << "Enter an starting time in military time" << endl; //asks the start time in military format
   cin >> starttime; //asks for starttime
   cout << "Enter an end time in military time" << endl; //asks the end time in military format
   cin >> endtime; //asks for endtime

   int starthourssep = starttime/100; // seperates the hours from the minutes
   int startminutessep = starttime-(starthourssep*100);

   if(starthourssep >= 12){ //changes the time to PM if the hours is greater than or equal to 12
      starthoursinstan=starthourssep-12;
      changeLS = "P";
   }else{
      starthoursinstan=starthourssep;
     changeLS="A";
   }
   cout << starthoursinstan << startminutessep << changeLS <<"M"<< endl;

   int endhourssep = endtime/100;//repeats the process for the endtime
   int endminutessep = endtime-(endhourssep*100);

   if(endhourssep >= 12){
      endhoursinstan=endhourssep-12;
      changeLE = "P";
   }else{
      changeLE="A";
   }
   cout << endhourssep << endminutessep << changeLE <<"M"<< endl;

   //Start finding the difference
   int timediff = (((endhourssep*60)+endminutessep)-((starthourssep*60)+startminutessep)); //calcu,ates the time difference between start and end time
   cout << "The time difference is " << timediff << "minutes" << endl; //outputs the results
   return 0;
}


