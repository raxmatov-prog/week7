#include <iostream>
using namespace std;

/*int main() {
    double balance = 500;
    int choice;
    double amount;

    cout << "Choose 1 to Deposit" << endl;
    cout << "Choose 2 to Withdraw" << endl;
    cout << "Choose 3 to Check Balance" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
    case 1:
        cout << "Enter amount to deposit: $";
        cin >> amount;
        balance += amount;
        cout << "Deposit successful." << endl;
        cout<<" New balance: $" << balance << endl;
        break;

    case 2:
        cout << "Enter amount to withdraw: $";
        cin >> amount;
        if (amount > balance)
            cout << "Insufficient funds!" << endl;
        else {
            balance -= amount;
            cout << "Withdrawal successful. New balance: $" << balance << endl;
        }
        break;

    case 3:
        cout << "Current balance: $" << balance << endl;
        break;

    default:
        cout << "Invalid option!" << endl;
    }

    cout << "Thank you for using our bank!" << endl;
    return 0;
}



int main() {
    int choice, tickets;
    double total;
    cout << "Coose 1 for Movie A which is $8" << endl;
    cout << "Choose 2 for Movie B which is $10" << endl;
    cout << "Choose 3 for Movie C which is $12" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    cout << "Enter number of tickets: ";
    cin >> tickets;
    switch (choice) {
    case 1:
        total = 8 * tickets;
        cout << "Total Cost: $" << total << endl;
        break;

    case 2:
        total = 10 * tickets;
        cout << "Total Cost: $" << total << endl;
        break;

    case 3:
        total = 12 * tickets;
        cout << "Total Cost: $" << total << endl;
        break;

    default:
        cout << "There is not such a Movie, Go to other Cinema!!!!!" << endl;
    }

    cout << "Thank you for booking!" << endl;
    return 0;
}


*/


int main() {
    int a;
    double b;
    int choice;
    cout << "Enter number of hours parked: ";
    cin >> a;
    if (a<=2)
        choice=1;
    else if (a<=5)
        choice =2;
    else
        choice =3;
    switch (choice) {
    case 1:
        b = 0;
        break;
    case 2:
        b =(a-2)*2;
        break;
    case 3:
        b =(3*2)+(a-5)*5;
        break;
    default:
        b = 0;
    }
    cout << "Parking Fee: $" << b << endl;
    cout << "Thank you!!!!" << endl;
    return 0;
}
