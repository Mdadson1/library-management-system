#include "Book.h"
#include "Library.h"
using namespace std;

Library::Library(){ cout << "Library constructor fired!." << endl;}

Library::~Library(){
    for(vector<Book*>::iterator it = m_library.begin(); it != m_library.end(); ++it){
        delete *it;
        *it = nullptr;
    }
    m_library.clear();
    cout << "Destructor fired!!!" << endl;
}

void Library::PushBack(string title, string author, bool isAvailable){
    Book* ptr = new Book(title, author, isAvailable);
    m_library.push_back(ptr);
}

void Library::ShredBook(long int ISBN){
    //itearate through vector to find the object based on id
    for(vector<Book*>::iterator it = m_library.begin(); it != m_library.end(); ++it){

        //compare isbn
        if( (*it)->GetISBN() == ISBN){
            delete *it;
            m_library.erase(it); //removes pointer
        }
    }

}

void Library::DisplayBooks(){
    if (m_library.size() == 0){
        cout << "No Books Yet..trying adding some." << endl;
    } else {
        for(vector<Book*>::iterator it = m_library.begin(); it != m_library.end(); ++it){
            (*it)->DisplayInfo();
        }
}
}
void Library::ReturnBook(long int ISBN){
    for(vector<Book*>::iterator it = m_library.begin(); it != m_library.end(); ++it){

        //finds the isbn
        if( (*it)->GetISBN() == ISBN ){
            //check if its already available, if true then no need to update
            if(!(*it)->IsAvailable()){
                (*it)->SetAvailability(true);
                cout << "Thank you for returning " << (*it)->GetTitle() << ".\nWe hope you enjoyed reading." << endl;
            } else {
                cout << "Book already returned." << endl;
            }
        }
    }
}

void Library::CheckOut(long int ISBN){
    for(vector<Book*>::iterator it = m_library.begin(); it != m_library.end(); ++it){

        if( (*it)->GetISBN() == ISBN){

            //check if its already checked out/  or not available already
            if(!(*it)->IsAvailable()){
                cout << "Book is checked out already." << endl;
            } else {
                (*it)->SetAvailability(false);
                cout << "Thank you purchasing " << (*it)->GetTitle() << ".\nWe hope you enjoy reading." << endl;
            }
        }
    }
}

void Library::DisplayAvailable(){
    for(vector<Book*>::iterator it = m_library.begin(); it != m_library.end(); ++it){

        //filter based on available books
        if((*it)->IsAvailable()){
            (*it)->DisplayInfo();
            return;
        }
    }
}

Library::Library(const Library &source){
    //iterate over the source vector
    for(vector<Book*>::const_iterator it = source.m_library.begin(); it != source.m_library.end(); ++it){//when iterating over a const container the iterator shouldd be const
        //new pointer to new object based on source members

        //add to the new vector
        this->PushBack((*it)->GetTitle(), (*it)->GetAuthor(), (*it)->IsAvailable());
    }
    cout << "Copy constructor called!" << endl;
}

Library& Library::operator=(const Library &source){
//check against self- assignment
if(this == &source){
    return *this;
} else {
    //iterate and deallocate current 
    for(vector<Book*>::iterator it = m_library.begin(); it != m_library.end(); ++it){
        delete (*it);
    }
    m_library.clear();

    //copy over existing into this
    for(vector<Book*>::const_iterator it = source.m_library.begin(); it != source.m_library.end(); ++it){
        //new pointer to new object based on source members

        //add to the new vector
        this->PushBack((*it)->GetTitle(), (*it)->GetAuthor(), (*it)->IsAvailable());
    }
    return *this;
}
}