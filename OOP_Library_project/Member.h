#ifndef MEMBER_H
#define MEMBER_H
#include <iostream>
#include <string>

class Member {
private:
    int memberID;
    std::string name;
    std::string address;
    std::string phoneNumber;
    std::string email;

public:
    // Constructor
    Member() : memberID(0),name(" "),address(" "),phoneNumber(" "),email(" "){};
    Member(int id, std::string n, std::string addr, std::string phone, std::string mail)
        : memberID(id), name(n), address(addr), phoneNumber(phone), email(mail) {}

    // Methods
    void addMember();
    void removeMember();
    void updateMemberDetails();
    void displayMemberInfo() const;

    // Getters and Setters
    int getMemberID() const { return memberID; }
    std::string getName() const { return name; }
    std::string getAddress() const { return address; }
    std::string getPhoneNumber() const { return phoneNumber; }
    std::string getEmail() const { return email; }

    void setName(std::string n) { name = n; }
    void setAddress(std::string addr) { address = addr; }
    void setPhoneNumber(std::string phone) { phoneNumber = phone; }
    void setEmail(std::string mail) { email = mail; }
};
#endif
