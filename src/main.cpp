// Voting Results Analyzer
// A C++ console application that records candidate votes, counts rejected votes, and calculates result percentages.

#include <iostream>
#include <iomanip>
#include <limits>
#include <vector>

using namespace std;

int readInteger(const string& prompt) {
    int value;

    while (true) {
        cout << prompt;
        cin >> value;

        if (cin) {
            return value;
        }

        cout << "Invalid input. Please enter a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    const int candidateCount = 5;
    const int totalVotesToRecord = 24;

    vector<int> candidateVotes(candidateCount, 0);
    int rejectedVotes = 0;

    cout << "Voting Results Analyzer\n";
    cout << "Enter vote numbers from 1 to " << candidateCount << ".\n";
    cout << "Any other number will be counted as a rejected vote.\n\n";

    for (int i = 0; i < totalVotesToRecord; ++i) {
        int vote = readInteger("Vote " + to_string(i + 1) + ": ");

        if (vote >= 1 && vote <= candidateCount) {
            candidateVotes[vote - 1]++;
        } else {
            rejectedVotes++;
        }
    }

    int validVotes = 0;
    for (int votes : candidateVotes) {
        validVotes += votes;
    }

    cout << fixed << setprecision(2);
    cout << "\n------------------------------------------------------\n";
    cout << "Election Result Summary\n";
    cout << "------------------------------------------------------\n";
    cout << left << setw(15) << "Candidate"
         << setw(15) << "Votes"
         << "Percentage\n";
    cout << "------------------------------------------------------\n";

    for (int i = 0; i < candidateCount; ++i) {
        double percentage = validVotes == 0
            ? 0.0
            : static_cast<double>(candidateVotes[i]) / validVotes * 100.0;

        cout << left << setw(15) << ("Candidate " + to_string(i + 1))
             << setw(15) << candidateVotes[i]
             << percentage << "%\n";
    }

    cout << "------------------------------------------------------\n";
    cout << "Valid votes    : " << validVotes << '\n';
    cout << "Rejected votes : " << rejectedVotes << '\n';
    cout << "Total votes    : " << validVotes + rejectedVotes << '\n';

    return 0;
}
