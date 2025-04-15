#ifndef BOOK_H
#define BOOK_H
#include <iostream>
#include <string>

class Book {
private:
    int bookID;
    std::string title;
    std::string author;
    std::string publisher;
    int year;
    int copies;

public:
    // Constructor
    Book(): bookID(0) ,title(" "),author(" ") ,publisher(" "),year(0),copies(0){};
    Book(int id, std::string t, std::string a, std::string p, int y, int c)
        : bookID(id), title(t), author(a), publisher(p), year(y), copies(c) {};

    // Methods
    void addBook();
    void removeBook();
    void updateBookDetails();
    void displayBookInfo() const;

    // Getters and Setters
    int getBookID() const { return bookID; }
    std::string getTitle() const { return title; }
    std::string getAuthor() const { return author; }
    std::string getPublisher() const { return publisher; }
    int getYear() const { return year; }
    int getCopies() const { return copies; }

    void setTitle(std::string t) { title = t; }
    void setAuthor(std::string a) { author = a; }
    void setPublisher(std::string p) { publisher = p; }
    void setYear(int y) { year = y; }
    void setCopies(int c) { copies = c; }
};
#endif
