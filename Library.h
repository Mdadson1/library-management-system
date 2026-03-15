#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include <vector>
using namespace std;

class Library{
public:
/* 
Name: default constructor
Description: Creates a vector with Book object pointers
*/
Library();
/* 
Name: destructor
Description: deallocates memory 
*/
~Library();
/* 
Name: PushBack()
Description: Creates a book object with pointer, adds its pointer to the vector
*/
void PushBack(string title, string author, bool isAvailable);
/* 
Name: ShredBook()
Description: Deallocates a desired or given book objects' pointer
*/
void ShredBook(long int ISBN);
/* 
Name: DisplayBooks()
Description: Iterates through container using iterator
*/
void DisplayBooks();

/* 
Name: ReturnBook
Description: Finds book object based on given ISBN and updates availability status to true
*/
void ReturnBook(long int ISBN);
/* 
Name: CheckOut
Description: Finds book object based on given ISBN and updates availability status to false to inidcate its no longer available
*/
void CheckOut(long int ISBN);
/* 
Name: DisplayAvailable
Description: Iterate container based on availability member variable filter and cout contente
*/
void DisplayAvailable();

Library(const Library &source); //copy constructor

Library& operator=(const Library &source); //overloaded assignment operator
private:
vector<Book*> m_library;
};
#endif