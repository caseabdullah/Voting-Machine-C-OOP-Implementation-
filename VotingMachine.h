#ifndef VOTINGMACHINE_H
#define VOTINGMACHINE_H
#include "String.h"
#include "Date.h"
#include "Time.h"
#include "Candidate.h"
#include <ctime>
#include <iostream>
using namespace std;

class VotingMachine{
	String constituencyName;
	Date electionDate;
	Time startTime;
	Time endTime;
	Candidate* candidateList = nullptr;
	unsigned int numOfCandidates = 0;
	unsigned int capacity = 0;
	Candidate* result = nullptr;
	void resize();
	Date todayDate();
    Time todayTime();
public:
	VotingMachine(String constName, Date d, Time sTime, Time eTime);
	bool addCandidate(String candName, String elecSymb);
	bool removeCandidate(String elecSymbol);
	bool castVote(String elecSymbol);
	int candidateReport(String elecSymbol);
	Candidate* electionResult();
	~VotingMachine();
	void setElectionDate(Date);	
	Date getElectionDate();
	void setElectionStartTime(Time);
	Time getElectionStartTime();
	void setElectionEndTime(Time);
	Time getElectionEndTime();
	void setConstituencyName(String);
	String getConstituencyName();
	unsigned int getNumOfCandidates();
};

#endif