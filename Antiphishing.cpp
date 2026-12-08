#include <iostream>
#include <string>

using namespace std;

bool hasHttps(string url) {
    if (url.find("https://") == 0) {
        return true;
    }
    return false;
}

bool hasAtSymbol(string url) {
    if (url.find("@") != string::npos) {
        return true;
    }
    return false;
}

bool hasSuspiciousWords(string url) {
    if (url.find("verify") != string::npos) {
        return true;
    }
    if (url.find("reset") != string::npos) {
        return true;
    }
    if (url.find("urgent") != string::npos) {
        return true;
    }
    return false;
}

int calculateRiskScore(string url) {
    int score = 0;

    if (!hasHttps(url)) {
        score = score + 2;
    }
    if (hasAtSymbol(url)) {
        score = score + 3;
    }
    if (hasSuspiciousWords(url)) {
        score = score + 2;
    }

    return score;
}

void printRiskLevel(int score) {
    if (score <= 1) {
        cout << "Result: LOW RISK" << endl;
    }
    else if (score <= 3) {
        cout << "Result: MEDIUM RISK" << endl;
    }
    else {
        cout << "Result: HIGH RISK" << endl;
        cout << "Warning! This link may be dangerous!" << endl;
    }

}

int main () {
    cout << "=== PHISHING LINK CHECKER ===" << endl;
    cout << "Welcome to the URL Security Checker!" << endl;

    string url;
    char answer;

    do {
        cout << "Enter URL: ";
        cin >> url;

        cout << "Checking URL..." << endl;

        cout << "HTTPS: ";
        if (hasHttps(url)) {
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }

        cout << "@ symbol: ";
        if (hasAtSymbol(url)) {
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }

        cout << "Suspicious words: ";
        if (hasSuspiciousWords(url)) {
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }

        int score = calculateRiskScore(url);
        cout << "Risk score: " << score << endl;

        printRiskLevel(score);

        cout << "------------------------------------" << endl;

        cout << "Check another URL? (y/n): ";
        cin >> answer;

    } while (answer == 'y');

    cout << "Goodbye! Stay safe online!" << endl;

    return 0;
}