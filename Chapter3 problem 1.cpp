/*
file name: Chapter3 problem 1.cpp
programmer: Chris Maxey
date: 03/8/2026
Description:
This program helps you figure out how much sugar, butter, and flour
you need to make any number of cookies
*/
#include <iostream>
using namespace std;

int main()
{
    
    const double sugarPer48 = 1.5;   
    const double butterPer48 = 1.0;   
    const double flourPer48 = 2.75;   
    const int originalCookies = 48;

    int desiredCookies;
    cout << "How many cookies would you like to make? ";
    cin >> desiredCookies;

    
    double sugarNeeded = sugarPer48 * desiredCookies / originalCookies;
    double butterNeeded = butterPer48 * desiredCookies / originalCookies;
    double flourNeeded = flourPer48 * desiredCookies / originalCookies;

    
    cout << "To make " << desiredCookies << " cookies, you need:" << endl;
    cout << sugarNeeded << " cups of sugar" << endl;
    cout << butterNeeded << " cups of butter" << endl;
    cout << flourNeeded << " cups of flour" << endl;

    return 0;
}
/*
START

    Step 1: Define constants for the original recipe
  SET sugarPer48 = 1.5
  SET butterPer48 = 1.0
  SET flourPer48 = 2.75
  SET originalCookies = 48

    Step 2: Ask the user for the desired number of cookies
  PRINT "How many cookies do you want to make?"
  INPUT desiredCookies

     Step 3: Calculate the ingredient amounts
  SET sugarNeeded = (sugarPer48 * desiredCookies) / originalCookies
  SET butterNeeded = (butterPer48 * desiredCookies) / originalCookies
  SET flourNeeded = (flourPer48 * desiredCookies) / originalCookies

     Step 4: Display the results
  PRINT "To make", desiredCookies, "cookies, you need:"
  PRINT sugarNeeded, "cups of sugar"
  PRINT butterNeeded, "cups of butter"
  PRINT flourNeeded, "cups of flour"

END

*/