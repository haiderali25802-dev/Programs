#include <iostream>
using namespace std;

// Functions (These functions will be created later in the program.)
void showCars();
void bookCar(int car[], int qty[], string name[], string phone[], int &count);
void viewBookings(int car[], int qty[], string name[], string phone[], int count);
void generateBill(int car[], int qty[], string name[], int count);
void cancelBooking(int car[], int qty[], string name[], string phone[], int &count);
void updateBooking(int qty[], int count);
void searchCar();

// Data
string carNames[5] = {"Suzuki Alto", "Honda Civic", "Toyota Corolla", "KIA Sportage", "Hyundai Elantra"};
int carPrices[5] = {2500000, 8500000, 7500000, 12000000, 9000000};

int main() {
    int choice;
    int car[100], qty[100];
    string name[100], phone[100];
    int count = 0;

    do {
        cout << "\n===== CAR SHOWROOM SYSTEM =====\n";
        cout << "1. Show Cars\n";
        cout << "2. Book Car\n";
        cout << "3. View Bookings\n";
        cout << "4. Generate Bill\n";
        cout << "5. Cancel Booking\n";
        cout << "6. Update Quantity\n";
        cout << "7. Search Car\n";
        cout << "8. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1) showCars();
        else if(choice == 2) bookCar(car, qty, name, phone, count);
        else if(choice == 3) viewBookings(car, qty, name, phone, count);
        else if(choice == 4) generateBill(car, qty, name, count);
        else if(choice == 5) cancelBooking(car, qty, name, phone, count);
        else if(choice == 6) updateBooking(qty, count);
        else if(choice == 7) searchCar();
        else if(choice == 8) cout << "Exiting system...\n";
        else cout << "Invalid choice!\n";

    } while(choice != 8);

    return 0;
}

// Show Cars
void showCars() {
    cout << "\nAvailable Cars:\n";
    for(int i = 0; i < 5; i++) {
        cout << i+1 << ". " << carNames[i] << " - Rs. " << carPrices[i] << endl;
    }
}

// Book Car
void bookCar(int car[], int qty[], string name[], string phone[], int &count) {
    if(count >= 100) {
        cout << "Booking limit reached!\n";
        return;
    }

    cin.ignore();
    cout << "Enter customer name: ";
    getline(cin, name[count]);

    cout << "Enter phone number: ";
    getline(cin, phone[count]);

    showCars();

    int choice;
    cout << "Enter car number: ";
    cin >> choice;

    if(choice < 1 || choice > 5) {
        cout << "Invalid car selection!\n";
        return;
    }

    cout << "Enter quantity: ";
    cin >> qty[count];

    if(qty[count] <= 0) {
        cout << "Invalid quantity!\n";
        return;
    }

    car[count] = choice - 1;
    count++;

    cout << "Booking successful!\n";
}

// View Bookings
void viewBookings(int car[], int qty[], string name[], string phone[], int count) {
    if(count == 0) {
        cout << "No bookings available!\n";
        return;
    }

    cout << "\n===== BOOKINGS =====\n";
    for(int i = 0; i < count; i++) {
        cout << i+1 << ". " << name[i]
             << " | " << phone[i]
             << " | " << carNames[car[i]]
             << " | Qty: " << qty[i] << endl;
    }
}

// Generate Bill
void generateBill(int car[], int qty[], string name[], int count) {
    if(count == 0) {
        cout << "No bookings!\n";
        return;
    }

    int total = 0, discount = 0;

    cout << "\n===== BILL =====\n";

    for(int i = 0; i < count; i++) {
        int price = carPrices[car[i]] * qty[i];
        cout << name[i] << " -> "
             << carNames[car[i]]
             << " x " << qty[i]
             << " = Rs. " << price << endl;
        total += price;
    }

    if(total > 20000000) discount = total * 10 / 100;

    cout << "-------------------------\n";
    cout << "Total: Rs. " << total << endl;
    cout << "Discount: Rs. " << discount << endl;
    cout << "Final Amount: Rs. " << total - discount << endl;
}

// Cancel Booking
void cancelBooking(int car[], int qty[], string name[], string phone[], int &count) {
    if(count == 0) {
        cout << "No bookings to cancel!\n";
        return;
    }

    int index;
    cout << "Enter booking number to cancel: ";
    cin >> index;

    if(index < 1 || index > count) {
        cout << "Invalid number!\n";
        return;
    }

    for(int i = index-1; i < count-1; i++) {
        car[i] = car[i+1];
        qty[i] = qty[i+1];
        name[i] = name[i+1];
        phone[i] = phone[i+1];
    }

    count--;
    cout << "Booking cancelled successfully!\n";
}

// Update Booking
void updateBooking(int qty[], int count) {
    if(count == 0) {
        cout << "No bookings!\n";
        return;
    }

    int index, newQty;
    cout << "Enter booking number: ";
    cin >> index;

    if(index < 1 || index > count) {
        cout << "Invalid number!\n";
        return;
    }

    cout << "Enter new quantity: ";
    cin >> newQty;

    if(newQty <= 0) {
        cout << "Invalid quantity!\n";
        return;
    }

    qty[index-1] = newQty;
    cout << "Quantity updated!\n";
}

// Search Car
void searchCar() {
    int choice;
    showCars();

    cout << "Enter car number to search: ";
    cin >> choice;

    if(choice < 1 || choice > 5) {
        cout << "Car not found!\n";
    } else {
        cout << "Car: " << carNames[choice-1]
             << " | Price: Rs. " << carPrices[choice-1] << endl;
    }
}
