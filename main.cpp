#include "mylibrary.h"
#include "mylibrary.cpp"
int main() {
    while (1) {
        int choice;
        cout << "----------> Car Parking System <----------" << endl;
        cout << "1. Park Your Car" << endl;
        cout<<"-------------------------------------------------------------------"<<endl;
        cout<<"-------------------------------------------------------------------"<<endl;
        cout << "2. Remove Your Car" << endl;
        cout<<"-------------------------------------------------------------------"<<endl;
        cout<<"-------------------------------------------------------------------"<<endl;
        cout << "3. Admin Report" << endl;
        cout<<"-------------------------------------------------------------------"<<endl;
        cout<<"-------------------------------------------------------------------"<<endl;
        cout << "4. EXIT" << endl;
        cout<<"-------------------------------------------------------------------"<<endl;
        cout<<"-------------------------------------------------------------------"<<endl;
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                park();
                break;
            case 2:
                removeCar();
                break;
            case 3:
                generateAdminReport();
                break;
            case 4:
                cout << "Exiting the system. Thank you for using our parking lot!" << endl;
                return 0;
            default:
                //makes sure there is no error.
                cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}

