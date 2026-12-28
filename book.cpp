#include "book.h"
#include "libraryItem.h"
#include <iostream>
#include <string>

std::string Book::getAuther() const { return auther; }

Book::Book(std::string title, std::string auther)
    : LibraryItem{title}, auther{auther} {}

void Book::displayInfo() const {
  std::cout << getTitle() << " by " << getAuther();
}
