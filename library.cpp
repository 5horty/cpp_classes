#include "library.h"
#include "libraryItem.h"
#include <iostream>
#include <vector>

void Library::addItem(LibraryItem *item) { items.push_back(item); }
void Library::display() const {
  for (const LibraryItem *item : items) {
    item->displayInfo();
    std::cout << " item is "
              << (item->isborrowed() ? "[borrowed]" : "[availible]") << '\n';
  }
};

LibraryItem *Library::findItem(std::string title) {
  for (LibraryItem *item : items) {
    if (item->getTitle() == title)
      return item;
  }
  return nullptr;
}

void Library::borrowItem(std::string title) {
  LibraryItem *item{findItem(title)};
  if (item == nullptr) {
    std::cout << "item not found";
    return;
  }
  item->borrow();
}

void Library::returnItem(std::string title) {
  LibraryItem *item{findItem(title)};
  if (item == nullptr) {
    std::cout << "item not found";
    return;
  }
  item->returnBorrow();
}
