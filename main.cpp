#include "Book.h"
#include "Library.h"
using namespace std;

int main(){

    Library L1;
    L1.DisplayBooks();

    L1.PushBack("The Holy Spirit", "Kenneth Hagin", true);
    L1.PushBack("Dune", "Frank Herbert", true);
    L1.PushBack("Ender's Game" , "Orson Scott Card", true);
    L1.PushBack("Thinking Fast and Slow" , "Daniel Kahneman", true);
    L1.PushBack("Sapiens" , "Yuval Noah Harari", true);
    //L1.PushBack("The Girl with the Dragon Tattoo" , "Stieg Larsson",true);

    L1.DisplayBooks();
    L1.CheckOut(1003);
    L1.CheckOut(1004);
    L1.CheckOut(9000);

    L1.DisplayAvailable();
    L1.DisplayBooks();

    Library L2(L1);
    L2.PushBack("The Girl with the Dragon Tattoo" , "Stieg Larsson",true);
    L2.DisplayBooks();
    Library L3 = L2;
    L3.DisplayBooks();
  //  L1.ReturnBook(9000);
  //  L1.ReturnBook(1000);
  //  L1.ReturnBook(1004);
   // L1.ReturnBook(1003);

   // L1.ShredBook(1004);

    return 0;
}