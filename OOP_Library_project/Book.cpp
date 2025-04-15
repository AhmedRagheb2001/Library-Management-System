#include "Book.h"
#include<iostream>
#include<string>
using namespace std;
void Book::addBook() {
    // Implementation for adding a book
    cout<<"Enter The ID of the book"<<endl;
    cin>>bookID;
    cout<<"Enter the title of the book"<<endl;
    cin.ignore();
    getline(cin,title);
    cout<<"Enter the name of the author of the book"<<endl;
    getline(cin,author);
    cout<<"Enter the publisher of the book "<<endl;
    getline(cin,publisher);
    cout<<"Enter the year of the book"<<endl;
    cin>>year;
    if(year<0)
    {
        throw "Invalid input !";
    }
    cout<<"Enter the number of copies of the book"<<endl;
    cin>>copies;
    if(copies<0)
    {
        throw "Invalid input !";
    }
	}

void Book::removeBook() {
    // Implementation for removing a book
}

void Book::updateBookDetails() {
    // Implementation for updating book details
    cout<<"Enter the new title of the book"<<endl;
    cin.ignore();
    getline(cin,title);
    cout<<"Enter the new name of the author of the book"<<endl;
    getline(cin,author);
    cout<<"Enter the new publisher of the book "<<endl;
    getline(cin,publisher);
    cout<<"Enter the new year of the book"<<endl;
    cin>>year;
    if(year<0)
    {
        throw "Invalid input !";
    }
    cout<<"Enter the new number of copies of the book"<<endl;
    cin>>copies;
    if(copies<0)
    {
        throw "Invalid input !";
    }
	}

void Book::displayBookInfo() const {
    std::cout << "Book ID: " << bookID << std::endl;
    std::cout << "Title: " << title << std::endl;
    std::cout << "Author: " << author << std::endl;
    std::cout << "Publisher: " << publisher << std::endl;
    std::cout << "Year: " << year << std::endl;
    std::cout << "Copies: " << copies << std::endl;
}
