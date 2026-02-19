#include <iostream>
using namespace std;

// Function to calculate the area of a square
int squareArea(int side) {
    return side * side;
}

int squarePerimeter(int side) {
    return 4 * side;
}

// Function to calculate the area of a rectangle
int rectangleArea(int length, int width) {
    return length * width;
}

int rectanglePerimeter(int length, int width) {
    return 2 * (length + width);
}

// Function to calculate the area of a circle
double circleArea(int radius) {
    return 3.14 * radius * radius;
}

// Function to calculate the circumference of a circle
double circleCircumference(int radius) {
    return 2 * 3.14 * radius;
}

int main() {
    int numShapes;

    cout << "Enter the number of shapes to calculate (1-3): ";
    cin >> numShapes;

    for (int i = 0; i < numShapes; ++i) {
        char choice;

        cout << "Choose a shape:"<<endl;
        cout << "1. Square"<<endl;
        cout << "2. Rectangle"<<endl;
        cout << "3. Circle"<<endl;
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        switch (choice) {
            case '1': {
                int side;
                cout << "Enter the side length of the square: ";
                cin >> side;
                cout << "Area of the square: " << squareArea(side) << endl;
                cout << "Perimeter of the square: " << squarePerimeter(side) << endl;
                break;
            }
            case '2': {
                int length, width;
                cout << "Enter the length of the rectangle: ";
                cin >> length;
                cout << "Enter the width of the rectangle: ";
                cin >> width;
                cout << "Area of the rectangle: " << rectangleArea(length, width) << endl;
                cout << "Perimeter of the rectangle: " << rectanglePerimeter(length, width) << endl;
                break;
            }
            case '3': {
                int radius;
                cout << "Enter the radius of the circle: ";
                cin >> radius;
                cout << "Area of the circle: " << circleArea(radius) << endl;
                cout << "Circumference of the circle: " << circleCircumference(radius) << endl;
                break;
            }
            default:
                cout << "Invalid choice. Please enter a number between 1 and 3 "<<endl;
                break;
        }
    }

    return 0;
}
