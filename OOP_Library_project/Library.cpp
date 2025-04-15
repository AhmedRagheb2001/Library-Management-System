#include "Library.h"
#include<iostream>
#include<map>
#include<string>
using namespace std;
void Library::addBook(const Book& book) {
    books[book.getBookID()]=book;
    cout<<"The book with "<<book.getBookID()<<" is added to the library"<<endl;
}

void Library::removeBook(int bookID) {
    // Implementation for removing a book
    it =books.find(bookID);
    if(it !=books.end())
    {
    	books.erase(bookID);
    	cout<<"The book is removed "<<endl;
	}
	else

		cout<<"The book is not found !"<<endl;
	}

void Library::updateBookDetails(int bookID) {
    // Implementation for updating book details
    it= books.find(bookID);
    if(it !=books.end())
    {
    	it->second.updateBookDetails();
	}
    
}

void Library::searchBook(int bookID)  {
    // Implementation for searching a book
    it = books.find(bookID);
    if(it != books.end())
    {
    	cout<<"The book with ID : "<<bookID<<" is found and these are its information : "<<endl;
    	it->second.displayBookInfo(); 
	}
	else
	{
		cout<<"The book with ID : "<<bookID<<" is not found !"<<endl;
	}
}

void Library::addMember(const Member& member) {
    members[member.getMemberID()]=member;
}

void Library::removeMember(int memberID) {
    // Implementation for removing a member7
    iter= members.find(memberID);
    if (iter != members.end())
    {
    	members.erase(memberID);
    	cout<<"The member is removed "<<endl;
	}
	else
	{
		cout<<"The member ID is not found !"<<endl;
	}
    
}

void Library::updateMemberDetails(int memberID) {
    // Implementation for updating member details
    iter=members.find(memberID);
    if(iter !=members.end())
	{
		iter->second.updateMemberDetails();
		
	}
	else
	{
		cout<<"The member ID is not found !"<<endl;
	}
}

void Library::searchMember(int memberID)  {
    // Implementation for searching a member
    iter = members.find(memberID);
    if(iter !=members.end())
    {
    	cout<<"The member ID is found and these are his information : "<<endl;
    	iter->second.displayMemberInfo();
	}
	else
	{
	    cout<<"The member ID is not found !"<<endl;
	}
}

void Library::issueBook(int recordID, int bookID, int memberID, const std::string& issueDate) {
    BorrowingRecord record(recordID, bookID, memberID, issueDate, "");
    it= books.find(bookID);
    if(it !=books.end())
    {
       if(iter !=members.end())
       {
           records[recordID]=record;
           cout<<"The book with ID : "<<bookID<<" is issued "<<endl;
       }
       else
       {
           cout<<"The member ID is not found !"<<endl;
       }
    }
    else
    {
        cout<<"The book ID is not found !"<<endl;
    }
}

void Library::returnBook(int recordID, const std::string& returndate) {
    // Implementation for returning a book
    ite=records.find(recordID);
    if(ite !=records.end())
    {
    	ite->second.returnBook(returndate);
    	cout<<"The return date is stored"<<endl;
	}
	else
	{
	    cout<<"The record ID is not found !"<<endl;
	}
    
}

void Library::displayAllBooks () const {
    
        for (const auto& book : books) {
            book.second.displayBookInfo();
            
        }
}

void Library::displayAllMembers() const {
    for (const auto& member : members) {
        member.second.displayMemberInfo();
    }
}

void Library::displayAllRecords() const {
    for (const auto& record : records) {
        record.second.displayRecord();
    }
}
