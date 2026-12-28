#ifndef LIBRARY_H
#define LIBRARY_H
#include "libraryItem.h"
#include <vector>

class Library {
  std::vector<LibraryItem *> items;

public:
  void addItem(LibraryItem *item);
  void display() const;

  LibraryItem *findItem(std::string title);

  void borrowItem(std::string title);

  void returnItem(std::string title);
};
//clang-format off

#endif
