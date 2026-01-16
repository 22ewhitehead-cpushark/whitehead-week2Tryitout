#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
#include <vector>
#include <sstream>

using namespace std;

string abundantNum(){
    //For testing purposes. Please leave in the program
    string testResult;
    stringstream ss_input;
    stringstream ss_result;

    int numInput = 0;
    int numSum = 0;
    string result;

    //TODO: Create a loop that will execute the program until the user inputs -1
/*while (numInput != -1){
    numSum = 0;
    cout << "Enter a number (-1 to quit): \n";
    cin >> numInput;
    for (int cnt = 0; cnt < numInput; cnt++){
        if (numInput % cnt == 0){
            factors.push_back(cnt);
        }
    }
    for (int factor: factors){
        numSum += factor;
    }
    if (numSum > numInput){
        cout << numInput << "is abundant\n";
    } else if (numSum < numInput){
        cout << numInput << "is deficient\n";
    } else if (numSum == numInput){
        cout << numInput << "is perfect\n";
    } else {
        cout << "An error occured, please try again\n";
    }
}
*/

while (true){
    std::cout << "Enter a number (-1 to quit): ";
    cin >> numInput;
    if(numInput == -1){
        break;
    }

    for (int i = 1; i < numInput; i++){
        if (numInput % i == 0){
            numSum += i;
        }
    }

    if (numSum > numInput){
        result = " is abundant\n";
    } else if (numSum < numInput){
        result = " is deficient\n";
    } else if (numSum == numInput){
        result = " is perfect\n";
    } else {
        result = "An error occured, please try again\n";
    }

    numSum = 0;
        //TODO: Prompt the user to input a number. Use the numInput variable.

        //TODO: Create the main logic that will calculate if a number is abundant
        //      Start by creating a for loop that will iterate from 1 to the number
        //      that the user input.

        //TODO: If numInput has a remainder then i is NOT a divisor
        //      If numInput does NOT have a remainder then add it to numSum

        //TODO: compare numSum to numInput. Using an if-else statement the result variable
        //      should say one of the following statements:
        //      result = "a deficient number"
        //      result = "a perfect number"
        //      result = "an abundant number"
        //TODO: Finally, remember to set numSum back to 0

        cout << numInput << " is " << result << endl; 
        //For testing purposes. Please leave in the program
        ss_input << numInput;
        ss_result << result;
        testResult += ss_input.str() + " is " + ss_result.str() + " ";
        ss_input.str(""); // Clear the stringstream after use
        ss_input.clear(); // Clear any error flags
        ss_result.str("");
        ss_result.clear();

}
     
    return testResult;
}

#ifndef TESTING
int main(){
    abundantNum();
    return 0;
}
#endif
