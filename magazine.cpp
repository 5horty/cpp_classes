#include "magazine.h"
#include "libraryItem.h"
#include <iostream>

Magazine::Magazine(std::string title, int issue)
    : LibraryItem{title}, issueNumber{issue} {}

const int Magazine::getIssueNumber() const { return issueNumber; }

void Magazine::displayInfo() const {
  std::cout << getTitle() << " issue number: " << getIssueNumber();
}
