#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>
using namespace std;

class Book{
public:
/* 
Name: default constructor
Description: Creates a Book object with default values
*/
Book();
/* 
Name: overloaded constructor
Description: Creates a Book object with specific values
*/
Book(string title, string author, bool isAvailiable);

//Accessors
/* 
Name: GetTitle()
Description: returns the string title of Book object
*/
string GetTitle();
/* 
Name: GetAuthor()
Description: returns the string author of Book object
*/
string GetAuthor();
/* 
Name: GetISBN()
Description: returns the long int ISBN id of Book object
*/
long int GetISBN();
/* 
Name: IsAvailable()
Description: returns the bool status of Book object. Returns true if 'returned' and false if checked out
*/
int GetPages();
bool IsAvailable();


//Mutators
/* 
Name: SetAvailability
Description: Updates status of a book object based on if returned or checkeed out
*/
void SetAvailability(bool status);
/*
Name SetAuthor()
Description: updates author component of Book Object
*/
void SetAuthor(string author);
/*
Name: SetTitle()
Description: updates title component of Book object
*/
void SetTitle(string title);
/* 
Name:  DisplayInfo()
Description: Print out the Book object data
*/
void DisplayInfo();

private:
static long int COUNT;
static int PAGE;
string m_title;
string m_author;
long int m_ISBN;
int m_pages;
bool m_available;
};
#endif