// test
#include "book.h"
#include "library.h"
#include "libraryItem.h"
#include "magazine.h"

int main() {
  Book book{"the hobbit", "tolkien"};
  Book book1{"cat in the hat", "dr suess"};
  Magazine mag{"superman", 1};
  LibraryItem *item{&book};
  LibraryItem *item2{&mag};
  LibraryItem *item3{&book1};

  Library lib{};
  lib.addItem(item);
  lib.addItem(item2);
  lib.addItem(item3);
  lib.display();

  lib.borrowItem("superman");
  lib.display();

  lib.returnItem("superman");
  lib.display();
  LibraryItem *found{lib.findItem("the hobbit")};
  if (found != nullptr)
    found->displayInfo();

  //clang-format off
  return 0;
}
