#include "libraryItem.h"
#include <string>
#ifndef MAGAZINE_H
#define MAGAZINE_H

class Magazine : public LibraryItem {
  int issueNumber{};

public:
  Magazine(std::string title, int issue);
  const int getIssueNumber() const;
  void displayInfo() const override;
};
#endif
