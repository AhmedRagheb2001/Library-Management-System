#ifndef LIBRARY_H
#define LIBRARY_H
#include <iostream>
#include <map>
#include "Book.h"
#include "Member.h"
#include "BorrowingRecord.h"
using namespace std;
class Library {
private:
    std::map<int,Book> books;
    std::map<int,Member> members;
    std::map<int,BorrowingRecord> records;
    map<int,Book>::iterator it;
    map<int,Member> :: iterator iter;
    map<int,BorrowingRecord> ::iterator ite;

public:
    // Methods
    void addBook(const Book& book);
    void removeBook(int bookID);
    void updateBookDetails(int bookID);
    void searchBook(int bookID);

    void addMember(const Member& member);
    void removeMember(int memberID);
    void updateMemberDetails(int memberID);
    void searchMember(int memberID) ;

    void issueBook(int recordID, int bookID, int memberID, const std::string& issueDate);
    void returnBook(int recordID, const std::string& returndate);

    void displayAllBooks() const;
    void displayAllMembers() const;
    void displayAllRecords() const;
};
#endif
