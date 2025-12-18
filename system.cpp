#include <iostream>
#include <string>
#include <cstdlib>// FOR EXIT
using namespace std;

struct Car {
    string company, model;
    int year, rgno, rent;
    bool rented;// CHECKED CAR RENTED OR NOT
};

void displayCar(Car car) {
    cout << "Company: " << car.company << endl;
    cout << "Model: " << car.model << endl;
    cout << "Year: " << car.year << endl;
    cout << "Registration No: " << car.rgno << endl;
    cout << "Rent: Rs " << car.rent << "/day" << endl << endl;
}

int main() {

    // ===== LOGIN / SIGN-UP SYSTEM =====
    string savedUser, savedPass;
    string user, pass;
    int authChoice;
    bool loggedIn = false;

//LOOP RUNS UNTIL USER LOGS IN SUCCESSFULLY
    while (!loggedIn) {
        cout << "1. Sign Up\n";
        cout << "2. Login\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> authChoice;

        if (authChoice == 1) {
            cout << "Create Username: ";
            cin >> savedUser;
            cout << "Create Password: ";
            cin >> savedPass;
            cout << "Sign Up Successful!\n\n";
        }
        else if (authChoice == 2) {
            cout << "Username: ";
            cin >> user;
            cout << "Password: ";
            cin >> pass;

            if (user == savedUser && pass == savedPass) {
                cout << "Login Successful!\n\n";
                loggedIn = true;
            } else {
                cout << "Wrong username or password!\n\n";
            }
        }
        else if (authChoice == 0) {
            exit(0);
        }
        else {
            cout << "Invalid choice!\n\n";
        }
    }

    // ===== CAR RENTAL SYSTEM =====
    Car car123 = {"Toyota", "Corolla", 2022, 123, 5000, false};
    Car car345 = {"Honda", "Civic", 2023, 345, 7000, true};
    Car car567 = {"Suzuki", "Alto", 2021, 567, 4000, false};

    cout << "---- Available Cars ----" << endl;
    displayCar(car123);
    displayCar(car345);
    displayCar(car567);

        int choice;
        cout << "Enter Registration No (0 to Exit): ";
        cin >> choice;

        switch (choice) {
            case 123:
                if (!car123.rented) {
                    car123.rented = true;
                    cout << "Car rented successfully!\n";
                    displayCar(car123);
                } else {
                    cout << "Car already rented!\n\n";
                }
                break;

            case 345:
                if (!car345.rented) {
                    car345.rented = true;
                    cout << "Car rented successfully!\n";
                    displayCar(car345);
                } else {
                    cout << "Car already rented!\n\n";
                }
                break;

            case 567:
                if (!car567.rented) {
                    car567.rented = true;
                    cout << "Car rented successfully!\n";
                    displayCar(car567);
                } else {
                    cout << "Car already rented!\n\n";
                }
                break;

            case 0:
                exit(0);

            default:
                cout << "Invalid input!\n\n";
        }
    }
}