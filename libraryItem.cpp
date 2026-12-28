#include "libraryItem.h"

LibraryItem::LibraryItem(const std::string &title) : title{title} {}
bool LibraryItem::borrow() {
  if (borrowed) {
    return false;
  }
  borrowed = true;
  return true;
}
bool LibraryItem::isborrowed() const { return borrowed ? true : false; }
bool LibraryItem::returnBorrow() {
  if (!borrowed) {
    return false;
  }
  borrowed = false;
  return true;
}
const std::string &LibraryItem::getTitle() const { return title; }
