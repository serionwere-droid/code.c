/*serion were - BCS-03-0090/2026*/
#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;

public:
    // Default constructor
    Person() {
        name = "";
    }

    // Parameterized constructor
    Person(string n) {
        name = n;
    }

    // Setter function
    void setName(string n) {
        name = n;
    }

    // Getter function
    string getName() {
        return name;
    }
};

// Derived class
class LibraryMember : public Person {
private:
    int memberID;
    int booksBorrowed;

public:
    // Constructor
    LibraryMember(string n, int id, int books)
        : Person(n) {
        memberID = id;
        booksBorrowed = books;
    }

    // Getter for member ID
    int getMemberID() {
        return memberID;
    }

    // Getter for borrowed books
    int getBooksBorrowed() {
        return booksBorrowed;
    }
};

// Another derived class
class PremiumMember : public LibraryMember {
private:
    double membershipFee;

public:
    // Constructor
    PremiumMember(string n, int id, int books, double fee)
        : LibraryMember(n, id, books) {
        membershipFee = fee;
    }

    // Getter for membership fee
    double getMembershipFee() {
        return membershipFee;
    }
};

int main() {

    // Create a PremiumMember object
    PremiumMember member("Emma", 101, 5, 2500.50);

    cout << "===== Library Management System =====" << endl;
    cout << "Member Name      : " << member.getName() << endl;
    cout << "Member ID        : " << member.getMemberID() << endl;
    cout << "Books Borrowed   : " << member.getBooksBorrowed() << endl;
    cout << "Membership Fee   : Ksh " << member.getMembershipFee() << endl;

    cin.get();
    return 0;
}