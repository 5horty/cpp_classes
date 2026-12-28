#include <string>
#ifndef LIBRARY_ITEM_H
#define LIBRARY_ITEM_H
class LibraryItem {
  std::string title;
  bool borrowed{false};

public:
  LibraryItem(const std::string &title);
  bool borrow();
  bool isborrowed() const;
  bool returnBorrow();
  const std::string &getTitle() const;

  virtual void displayInfo() const = 0;
  virtual ~LibraryItem() = default;
};
#endif
