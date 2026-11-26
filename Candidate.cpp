#include "Candidate.h"

Candidate::Candidate(String n, String es) :name(n), electionSymbol(es)
{}

void Candidate::castVote()
{
	votes++;
}

unsigned int Candidate::getVotes()
{
	return votes;
}

void Candidate::setName(String b)
{
	name = b;
}

String Candidate::getName()
{
	return name;
}

void Candidate::setElectionSymbol(String symbol)
{
	electionSymbol = symbol;
}

String Candidate::getElectionSymbol()
{
	return electionSymbol;
}






