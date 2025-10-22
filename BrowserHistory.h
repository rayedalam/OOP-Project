#ifndef BROWSER_HISTORY_H
#define BROWSER_HISTORY_H

#include <stack>
#include <string>

class BrowserHistory {
private:
    std::stack<std::string> backHistory; // stores previously visited pages
    std::string currentPage;             // tracks the current page

public:
    // Constructor: start on "home page"
    BrowserHistory();

    // Visit a new page: push current to history, then update current
    void visitPage(const std::string& url);

    // Go back to previous page if possible
    void goBack();

    // Is there a page to go back to?
    bool canGoBack() const;

    // Current page URL
    std::string getCurrentPage() const;

    // Number of pages in back history
    int getBackHistorySize() const;
};

#endif 
