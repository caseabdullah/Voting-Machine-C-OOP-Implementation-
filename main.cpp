#include <iostream>
#include "VotingMachine.h"
using namespace std;

int main()
{
    VotingMachine vMachine("PP-404", Date(26, 11, 2026), Time(0, 0, 0), Time(23, 0, 0));
    vMachine.addCandidate("Aslam", "Racket");
    vMachine.addCandidate("Naeem", "Kulhara");
    vMachine.addCandidate("Ayesha", "abc");
    vMachine.addCandidate("Abdul Wahab", "Hockey");
    vMachine.addCandidate("Manan", "TV");

    vMachine.castVote("zzz");
    vMachine.castVote("Kulhara");
    vMachine.castVote("zzz");
    vMachine.castVote("zzz");
    vMachine.castVote("Hockey");
    vMachine.castVote("Hockey");
    vMachine.castVote("zzz");
    vMachine.castVote("Hockey");
    vMachine.castVote("Hockey");

    cout << "Vote count so far for Hockey : " << vMachine.candidateReport("Hockey");
    return 0;
}