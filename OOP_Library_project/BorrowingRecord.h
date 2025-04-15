#ifndef BORROWINGRECORD_H
#define BORROWINGRECORD_H
#include <iostream>
#include <string>
using namespace std;

class BorrowingRecord  {
private:
    int recordID;
    int bookID;
    int memberID;
    std::string issueDate;
    std::string returnDate;

public:
    // Constructor
    BorrowingRecord() : recordID(0),bookID(0),memberID(0),issueDate(" "),returnDate(" "){};
    BorrowingRecord(int rid, int bid, int mid, std::string issue, std::string ret)
        : recordID(rid), bookID(bid), memberID(mid), issueDate(issue), returnDate(ret) {}

    // Methods
    void issueBook();
    void returnBook(string n);
    void displayRecord() const;

    // Getters and Setters
    int getRecordID() const { return recordID; }
    int getBookID() const { return bookID; }
    int getMemberID() const { return memberID; }
    std::string getIssueDate() const { return issueDate; }
    std::string getReturnDate() const { return returnDate; }

    void setIssueDate(std::string issue) { issueDate = issue; }
    void setReturnDate(std::string ret) { returnDate = ret; }
};
#endif
