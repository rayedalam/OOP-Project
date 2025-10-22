#include "BrowserHistory.h"

BrowserHistory::BrowserHistory()
    : currentPage("home page") {}

void BrowserHistory::visitPage(const std::string& url) {
    // Save the current page before navigating
    backHistory.push(currentPage);
    currentPage = url;
}

void BrowserHistory::goBack() {
    if (!backHistory.empty()) {
        // Top returns a reference to the most recent entry; pop removes it.
        currentPage = backHistory.top();
        backHistory.pop();
    }
    // If empty, do nothing
}

bool BrowserHistory::canGoBack() const {
    return !backHistory.empty();
}

std::string BrowserHistory::getCurrentPage() const {
    return currentPage;
}

int BrowserHistory::getBackHistorySize() const {
    return static_cast<int>(backHistory.size());
}
