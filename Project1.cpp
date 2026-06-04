// Daniel Dakwa
// Dr. Nina Javaher
// 5/29/26
// Pi Day Project


#include <iostream> // input out put 
#include <cmath>   // needed for pow function
#include <string> // Needed for string 
#include <iomanip>
using namespace std;

int main()

{
    // -------Section Part A ------- //

    string userName;
    const double PI = 3.14159;
	double diameter, radius, area, slices;

    cout << setfill('*') << setw(10) << "" 
    << "Welcome to Lone Star College Pie Day \n" 
    << setw(10) << "" << "\n"; 
    
    cout << setfill(' '); 

    cout << "Enter your first and last name: "; 
    //getline was used to get the values without stopping on the space, which means you can type a full name. 
    getline(cin, userName); 

    cout << "Enter the diameter of the pie in inches: \n "; 
    cin >> diameter; 
    
    radius = diameter / 2.0; 
    area = PI * radius * radius; 
    slices = area / 13.524; 

    cout << "Hello, " << userName << "! \n"; 
    cout << "The pie can be divided into " << static_cast <int> (slices) << " slices.\n";

	area = PI * pow(radius, 2.0);
	cout << "The area is " << area << "\n";


    int choice;

    do { 
        cin.ignore(1000, '\n'); 
        cout << "\n===== MENU ===== \n"; 
        cout << "===== Select A Number Corresponding  ===== \n"; 
        cout << "1. Determine Odd or Even Birth Year \n"; 
        cout << "2. Calculate Tax Amount \n"; 
        cout << "3. Convert Celsius to Fahrenheit \n"; 
        cout << "4. Quit \n"; 
        cout << "Enter your choice: \n"; 
        cin >> choice; 
        cin.ignore(1000, '\n');

        switch (choice) {

            case 1: {
                 //string userName;4
                 int age; 
                 int birthYear; 
                 cout << "Enter your age: \n"; 
                 cin >> age; 
                 birthYear = 2026 - age; 
                 cout << "Hello " << userName << ", your birth year is " << birthYear << ".\n"; 

                 if (birthYear % 2 == 0) 
                 cout << "It is an EVEN year. \n"; 
                 else 
                 cout << "It is an ODD year. \n"; 

                 break; 
                }
            case 2: { 

                    string userName; 
                    double price, taxRate, taxAmount; 
                    cout << "Enter item price: \n"; 
                    cin >> price; cout << "Enter tax rate (%): \n"; 
                    cin >> taxRate; taxAmount = price * (taxRate / 100); 
                    cout << fixed << setprecision(2); 
                    cout << userName << ", your tax amount is $" << taxAmount << endl; 
                    break; 
                    }
                case 3: { 

                    string userName; 
                    double celsius; 
                    double fahrenheit; 
                    cout << "Enter Celsius temperature: \n"; 
                    cin >> celsius; 
                    fahrenheit = (9.0 / 5.0 * celsius) + 32; 
                    cout << userName << "Fahrenheit temperature = " << static_cast<int>(fahrenheit) << "\n"; 
                    break; 
                }
                case 4: {
                    cout << "\nThank you for using the Daniel program!" << endl; 
                    
                    break; 
                    
                    default: cout << "\nError: Invalid menu choice!" << endl; }

        }


    } while (choice != 4);


	return 0;
}