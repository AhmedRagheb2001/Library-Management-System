#include "Library.h"
#include "Book.h"
#include "Member.h"
#include "BorrowingRecord.h"
#include<iostream>
#include<string>
using namespace std;
int main ()
{
    int searchID , deleteID , updateID, issuebookID,memberissueID,recordID;
    string issueDate, returnDate;
    char choice ;
	Book b1 (123,"To Kill a Mockingbird","Harper Lee","J.B. Lippincott & Co",1960,40000000);
	Member m1 (100,"Sofia","Bennelong Point, Sydney NSW 2000, Australia","123-456","Sofia@gmail.com");
	Library l1 ;
	cout<<"Do you want to add a book ? (y/n) : ";
	cin>>choice;
	do{
	  try
	  {
	    if (choice =='y'|| choice =='Y')
        {
            
	    
              b1.addBook();
	          l1.addBook(b1);
        }
        else
	    {
	        cout<<"The book will not be added !"<<endl;
	    }
	  }
	catch (const char *msg)
	{
	    cout<<msg<<endl;
	}
	    cout<<"Do you want to add another book ? (y/n) : ";
	    cin>>choice;
          } while(choice =='Y' || choice== 'y');
	cout<<"Do you want to remove a book ? (y/n) : ";
	cin>>choice;
	if(choice =='y' || choice == 'Y'){
	   do
	{
	   cout<<"Enter the ID of the book that you want to remove it "<<endl;
	   cin>>deleteID;
	   l1.removeBook(deleteID);
	   cout<<"Do you want to remove another book ? (y/n) : ";
	   cin>>choice;
	}while(choice == 'y' || choice == 'Y'); 
	}
	else
	{
	    cout<<"The book will not be removed !"<<endl;
	}
	cout<<"Do you want to search for a book ? (y/n) : ";
	cin>>choice;
	if (choice =='y' || choice == 'Y')
	{
	    do
	    {
	        cout<<"Enter the ID of the book that you want to search for it "<<endl;
	        cin>>searchID;
	        l1.searchBook(searchID);
	        cout<<"Do you want to search for another book ? (y/n) : ";
	        cin>>choice;
	    }while(choice == 'Y' || choice == 'y');
	}
	else
	{
	    cout<<"The book will not be searched for !"<<endl;
	}
	do{
	     try{
	           cout<<"Do you want to update the details of the book ? (y/n) : ";
	           cin>>choice;
	           if(choice=='y'|| choice == 'Y' ){
	           cout<<"Enter the ID of the book that you want to update for it "<<endl;
	           cin>>updateID;
	           l1.updateBookDetails(updateID);
	           }
	           else{
	                  cout<<"the details of the book will not be updated"<<endl;
	               }
	        }
	        catch(const char *msg )
	        {
	           cout<<msg<<endl;
	        }
	           cout<<"Do you want to update for another book ? (y/n) : ";
	           cin>>choice;
	   }while (choice =='Y' || choice == 'y');
	   
	    cout<<"Do you want to add a member ? (y/n) : ";
	    cin>>choice;
	    if(choice == 'Y' || choice == 'y')
	    {
	        do
	        {
	           m1.addMember();
	           l1.addMember(m1);
	           cout<<"Do you want to add another member ? (y/n) : ";
	           cin>>choice;
	            
	        }while(choice == 'Y' || choice == 'y');
	    }
	    else
	    {
	        cout<<"The member will not be added !"<<endl;
	    }
	    cout<<"Do you want to remove a member ? (y/n) : ";
	    cin>>choice;
	    if(choice == 'Y' || choice == 'y')
	    {
	        do
	        {
	            cout<<"Enter the ID of the member that you want to remove "<<endl;
	            cin>>deleteID;
	            l1.removeMember(deleteID);
	            cout<<"Do you want to remove another member ? (y/n) : ";
	            cin>>choice;
	        }while(choice == 'Y' || choice == 'y');
	    }
	    else
	    {
	        cout<<"The member will not be removed !"<<endl;
	    }
	    cout<<"Do you want to update the details of a member ? (y/n) : ";
	    cin>>choice;
	    if(choice =='Y' || choice == 'y')
	    {
	        do
	        {
	            cout<<"Enter the ID of the member that you want to update his details "<<endl;
	            cin>>updateID;
	            l1.updateMemberDetails(updateID);
	            cout<<"Do you want to update the details of another member ? (y/n) : ";
	            cin>>choice;
	        }while(choice == 'Y' || choice == 'y');
	    }
	    else
	    {
	        cout<<"The details of the member will not be removed !"<<endl;
	    }
	    cout<<"Do you want to search for a member ? (y/n) : ";
	    cin>>choice;
	    if(choice == 'Y' || choice == 'y')
	    {
	        do
	        {
	            cout<<"Enter the ID of the member that you want to search for "<<endl;
	            cin>>searchID;
	            l1.searchMember(searchID);
	            cout<<"Do you want to search for another member ? (y/n) : ";
	            cin>>choice;
	        }while(choice == 'y' || choice == 'Y');
	    }
	    else
	    {
	        cout<<"The member will not be searched for !"<<endl;
	    }
	    cout<<"Do you want to borrow a book ? (y/n) : ";
	    cin>>choice;
	    if(choice == 'Y' ||choice == 'y')
	    {
	        do
	        {
	            cout<<"Enter the ID of the book that you want to borrow "<<endl;
	            cin>>issuebookID;
	            cout<<"Enter the ID of the member "<<endl;
	            cin>>memberissueID;
	            cout<<"Enter the issue date "<<endl;
	            cin>>issueDate;
	            cout<<"Enter the ID of the record"<<endl;
	            cin>>recordID;
	            l1.issueBook(recordID,issuebookID,memberissueID,issueDate);
	            cout<<"Do want to borrow another book? (y/n) : ";
	            cin>> choice;
	            
	        
	        }while(choice == 'Y' || choice == 'y');
	    }
	    else{
	        cout<<"the Book will not be issued "<<endl;
	    }
	    cout<<"Do you want to store a return date of the book ? (y/n) : ";
	    cin>>choice;
	    if(choice == 'Y' || choice == 'y')
	    {
	        do
	        {
	            cout<<"Enter the record ID of the book "<<endl;
	            cin>>recordID;
	            cout<<"Enter the return date of the book "<<endl;
	            cin>>returnDate;
	            l1.returnBook(recordID,returnDate);
	            cout<<"Do you want to store a return date of another book ? (y/n) : ";
	            cin>>choice;
	        }while(choice =='Y' || choice =='y');
	    }
	    else
	    {
	        cout<<"The return date will not be stored !"<<endl;
	    }
	    cout<<"Do you want to display all the books ? (y/n) : ";
	    cin>>choice;
	    if(choice== 'Y' || choice == 'y')
	    {
	        l1.displayAllBooks();
	    }
	    else
	    {
	        cout<<"The books will not be displayed !"<<endl;
	    }
	    cout<<"Do you wnat to display all the members ? (y/n) : ";
	    cin>>choice;
	    if(choice == 'Y' || choice == 'y')
	    {
	        l1.displayAllMembers();
	    }
	    else
	    {
	        cout<<"The members will not be displayed !"<<endl;
	    }
	    cout<<"Do you want to display all the records ? (y/n) : ";
	    cin>>choice;
	    if(choice == 'y' || choice == 'Y')
	    {
	        l1.displayAllRecords();
	    }
	    else
	    {
	        cout<<"The records will not be displayed !"<<endl;
	    }
	return 0;
	
}
