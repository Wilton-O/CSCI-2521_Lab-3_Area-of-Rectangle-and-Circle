/**
 * @file Lab3_Woliver2.cpp
 * @author Wilton Oliver
 * @date 2026-02-04
 * @brief A menu-driven program to calculate areas of rectangles and circles.
**/

#include <iostream>
using namespace std;

int main () {

    // Instantiate variables, initialize constant value for PI
    int userChoice;
    float length, width, radius, area;
    const double PI = 3.14159;

    // Create a menu loop for the user to interact until exit
    while (userChoice != 3) {

        // Menu options
        cout << "Area Calculator"                   << endl;
        cout << "1. Calculate area for Rectanlge"   << endl;
        cout << "2. Calculate area for Circle"      << endl;
        cout << "3. Exit"                           << endl;

        // Prompt user to select a menu option
        cout << "Select an Option: ";

        // Validate user input
        if (cin >> userChoice) {
            // If user input is a number, further validate if the number is a choice
            if (userChoice < 1 || userChoice > 3) {
                cout << "Invalid input. Please enter a number 1-3." << endl << endl;
                continue;
            }

            // If user input is fully valid, prompt chosen calculation or sys exit
            switch(userChoice) {

                // Calculate area for rectangle, based on user input for length and width
                case 1:
                cout << "Enter a length for the rectangle: ";
                cin >> length;
                if (!(length / 1)) {
                    cout << "Invlaid input. Please enter a number." << endl << endl;
                    cin.clear();
                    cin.ignore();
                    continue;
                }

                cout << "Enter a width for the rectangle: ";
                cin >> width;
                if (!(width / 1)) {
                    cout << "Invlaid input. Please enter a number." << endl << endl;
                    cin.clear();
                    cin.ignore();
                    continue;
                }

                area = (length * width);
                cout << "The area of the rectangle is: " << area << endl << endl;
                break;

                // Calculate area for circle, based on user input for radius
                case 2:
                cout << "Enter a radius for the circle: ";
                cin >> radius;
                if (!(radius / 1)) {
                    cout << "Invlaid input. Please enter a number." << endl << endl;
                    cin.clear();
                    cin.ignore();
                    continue;
                }

                area = PI * (radius * radius);
                cout << "The area of the circle is: " << area << endl << endl;
                break;

                // Exit the program, if the user so chooses
                case 3:
                cout << "Exiting..." << endl << endl;
                exit(0);
            }
        }
        else {  // If user input is not a numerical value
            cout << "Invlaid input. Please enter a number choice 1-3." << endl << endl;
            cin.clear();
            cin.ignore();
            continue;
        }
    }  
}
