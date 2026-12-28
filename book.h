#ifndef BOOK_H
#define BOOK_H
#include "libraryItem.h"
#include <string>
class Book : public LibraryItem {
  std::string auther;

public:
  std::string getAuther() const;

  Book(std::string title, std::string auther);
  void displayInfo() const override;
};

#endif
