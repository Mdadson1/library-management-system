#include "Book.h"
using namespace std;
long int Book::COUNT = 1000;
int Book::PAGE = 234;
Book::Book(){
    m_title = "";
    m_author = "";
    m_ISBN = COUNT;
    m_pages = 0;
    m_available = true;
    COUNT++; //increment count so next object gets a different number
}
Book::Book(string title, string author, bool isAvailiable){
    m_title = title;
    m_author = author;
    m_ISBN = COUNT;
    m_pages = PAGE;
    m_available = isAvailiable;
    COUNT++; //increment count so next object gets a different number
    PAGE+=2;
}

string Book::GetTitle(){
    return m_title;
}

string Book::GetAuthor(){
    return m_author;
}

long int Book::GetISBN(){
    return m_ISBN;
}
int Book::GetPages(){
    return m_pages;
}
bool Book::IsAvailable(){
    return m_available;
}

void Book::SetAvailability(bool status){
    m_available = status;
}

void Book::SetAuthor(string author){
    m_author = author;
}

void Book::SetTitle(string title){
    m_title = title;
}

void Book::DisplayInfo(){
    cout << "Author: " << m_author << "\nTitle: " << m_title <<
    "\nPages: " << m_pages << "\nISBN: " << m_ISBN 
    << (m_available? "\nAvailable.":"\nChecked Out.") << endl;
}
