// Source.cpp --brief statement of the project’s purpose
//CSIS 212-B01--Lab 8 - Cody Hudnall
//<Citations if necessary> --
/* Sources - Websites I used to help me code were
* W3school.com
* stackoverflow.com
* geeksforgeeks.com
* tutorialspoint.com
* learn.microsoft.com
* cplusplus.com
*/
#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Square.h"
#include "Pentagon.h"
#include "Heptagon.h"
#include "Decagon.h"

using namespace std;

int main() {
    srand(100); // Seed the random number generator

    //array and counters
    Shape* shapes[3];
    bool selectedShapes[4] = { false, false, false, false };
    int shapeCount = 0;

    cout << "Cody Hudnall - Lab 8\n\n";

    while (shapeCount < 3) {
        int selection;
        cout << "Main Menu\n1 - Decagon\n2 - Square\n3 - Pentagon\n4 - Heptagon\nSelection: ";
        cin >> selection;

        if (selection < 1 || selection > 4 || selectedShapes[selection - 1]) {
            cout << "Invalid selection or shape already selected. Try again." << endl;
            continue;
        }

        string name;
        cout << "Name to be assigned to this shape: ";
        cin >> name;

		//creating random length for each shape
        double length;
        switch (selection) {
        case 1:
            length = (rand() % 5) + 2; // 2 to 6 inches
            shapes[shapeCount] = new Decagon(name, length);
            break;
        case 2:
            length = (rand() % 8) + 5; // 5 to 12 inches
            shapes[shapeCount] = new Square(name, length);
            break;
        case 3:
            length = (rand() % 5) + 6; // 6 to 10 inches
            shapes[shapeCount] = new Pentagon(name, length);
            break;
        case 4:
            length = (rand() % 7) + 3; // 3 to 9 inches
            shapes[shapeCount] = new Heptagon(name, length);
            break;
        }

		selectedShapes[selection - 1] = true; 
        shapeCount++;
    }
	// displays the details of the shapes
    for (int i = 0; i < 3; i++) {
        cout << "Shape Type: " << shapes[i]->getShapeType() << endl;
        cout << "Shape Name: " << shapes[i]->getShapeName() << endl;
        cout << "Shape Size Length: " << shapes[i]->getSideLength() << " inches" << endl;
        shapes[i]->displayPerimeter();
        cout << "\n"; //added for cleaner display of information
        delete shapes[i];
    }
    system("pause"); //paused also to look cleaner
	return 0;
}