#ifndef CANDIDATE_H
#define CANDIDATE_H
#include "String.h"

class Candidate{
	String name;
	String electionSymbol;
	unsigned int votes=0;
public:
	Candidate(String n = "", String es = "");
	void castVote();
	unsigned int getVotes();
	void setName(String);
	String getName();
	void setElectionSymbol(String);
	String getElectionSymbol();
};

#endif