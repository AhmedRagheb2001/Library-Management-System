#include "BorrowingRecord.h"
#include<iostream>
#include<string>
using namespace std;
void BorrowingRecord::issueBook() {
    // Implementation for issuing a book
    cout<<"Enter the ID of the book"<<endl;
    cin>>bookID;
    cout<<"Enter the record ID"<<endl;
    cin>>recordID;
    cout<<"Enter the ID of the member"<<endl;
    cin>>memberID;
    cout<<"Enter the issue date of the book"<<endl;
    cin.ignore();
    getline(cin,issueDate);
    
}

void BorrowingRecord::returnBook(string n) {
    // Implementation for returning a book
    returnDate =n;    
}

void BorrowingRecord::displayRecord() const {
    std::cout << "Record ID: " << recordID << std::endl;
    std::cout << "Book ID: " << bookID << std::endl;
    std::cout << "Member ID: " << memberID << std::endl;
    std::cout << "Issue Date: " << issueDate << std::endl;
    std::cout << "Return Date: " << returnDate << std::endl;
}
