#include "Member.h"
#include<iostream>
#include<string>
using namespace std;
void Member::addMember() {
    // Implementation for adding a member
    cout<<"Enter the ID of the member"<<endl;
    cin>>memberID;
    cout<<"Enter the name of the member"<<endl;
    cin.ignore();
    getline(cin,name);
    cout<<"Enter the address of the member"<<endl;
    getline(cin,address);
    cout<<"Enter the phone number of the member"<<endl;
    getline(cin,phoneNumber);
    cout<<"Enter the email of the member"<<endl;
    getline(cin,email);
}

void Member::removeMember() {
    // Implementation for removing a member
}

void Member::updateMemberDetails() {
    // Implementation for updating member details
    cout<<"Enter the new name of the member"<<endl;
    getline(cin,name);
    cout<<"Enter the new address of the member"<<endl;
    getline(cin,address);
    cout<<"Enter the new phone number of the member"<<endl;
    getline(cin,phoneNumber);
    cout<<"Enter the new email of the member"<<endl;
    getline(cin,email);
    
}

void Member::displayMemberInfo() const {
    std::cout << "Member ID: " << memberID << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Address: " << address << std::endl;
    std::cout << "Phone Number: " << phoneNumber << std::endl;
    std::cout << "Email: " << email << std::endl;
}
