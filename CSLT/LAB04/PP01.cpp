#include <iostream>
#include <iomanip>

using namespace std;

struct Candidate {
    string name;
    int votes;
};

void inputCadidate(Candidate candidate[], int n, int &total) {
    for (int i = 0; i < n; i++) {
        cout << "Enter name: ";
        cin >> candidate[i].name;
        cout << "Enter votes: ";
        cin >> candidate[i].votes;
        total += candidate[i].votes;
    }

}

void printBoard(Candidate candidate[], int n, int totalVote) {
    Candidate highest = candidate[0];
    cout << setw(10) << left << "Name" << setw(10) << left << "Votes" << setw(10) << left << "Percent" << endl;
    for (int i = 0; i < n; i++) {
        cout << setw(10) << left << candidate[i].name << setw(10) << left << candidate[i].votes << setw(10) << left << fixed << setprecision(2)
        << (candidate[i].votes / (double)totalVote) * 100 << endl;
        if (candidate[i].votes > highest.votes) {
            highest = candidate[i];
        }
    }
    cout << setw(10) << left << "Total" << setw(10) << left << totalVote << endl;
    cout << highest.name << " Win";
}

int main() {
    int n, totalVote = 0;
    Candidate candidate[100];
    cin >> n;
    inputCadidate(candidate, n, totalVote);
    printBoard(candidate, n, totalVote);

}