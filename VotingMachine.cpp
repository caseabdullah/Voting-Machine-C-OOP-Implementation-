#define _CRT_SECURE_NO_WARNINGS
#include "VotingMachine.h"
void VotingMachine::resize()
{
	Candidate* temp = new Candidate[(capacity*2)+1];
	if (candidateList != nullptr)
	{
		for (int i = 0; i < numOfCandidates; i++)
		{
			temp[i] = candidateList[i];
		}
		delete[]candidateList;
	}
	candidateList = temp;
	capacity = (2 * capacity) + 1;
}

Date VotingMachine::todayDate()
{
	time_t t = time(0);
	tm curTime{};
	localtime_s(&curTime, &t);
	return Date(
		curTime.tm_mday,
		curTime.tm_mon + 1,
		curTime.tm_year + 1900
	);
}

Time VotingMachine::todayTime()
{
	time_t t = time(0);
	tm curTime{};
	localtime_s(&curTime, &t);
	return Time(
		curTime.tm_hour,
		curTime.tm_min,
		curTime.tm_sec
	);
}

VotingMachine::VotingMachine(String constName, Date d, Time sTime, Time eTime):constituencyName(constName),
electionDate(d),startTime(sTime),endTime(eTime)
{}

bool VotingMachine::addCandidate(String candName, String elecSymb)
{
	//if (electionDate.getDateInFormat1()==todayDate().getDateInFormat1())
	//{
	//	return false;
	//}
	if (candidateList!=nullptr)
	{
		for (int i = 0; i < numOfCandidates; i++)
		{
			if (candidateList[i].getElectionSymbol() == elecSymb)
			{
				return false;
			}
		}
	}
	if (capacity==numOfCandidates)
	{
		resize();
	}
	candidateList[numOfCandidates].setElectionSymbol(elecSymb);
	candidateList[numOfCandidates].setName(candName);
	numOfCandidates++;
	return true;
}

bool VotingMachine::removeCandidate(String elecSymbol)
{
	if (candidateList == nullptr) {
		return false;
	}
	for (int i = 0; i < numOfCandidates; i++)
	{
		if (candidateList[i].getElectionSymbol() == elecSymbol)
		{
			if (i==numOfCandidates-1)
			{
				numOfCandidates--;
				return true;
			}
			candidateList[i] = candidateList[numOfCandidates- 1];
			numOfCandidates--;
			return true;
		}
	}
	return false;

}

bool VotingMachine::castVote(String elecSymbol)
{
	if (candidateList == nullptr)
	{
		return false;
	}
	if (electionDate.getDateInFormat1() != todayDate().getDateInFormat1())
	{
		return false;
	}
	Time currentTime = todayTime();

	if (currentTime < startTime || currentTime > endTime)
		return false;

	for (int i = 0; i < numOfCandidates; i++)
	{
		if (candidateList[i].getElectionSymbol() == elecSymbol)
		{
			candidateList[i].castVote();
			return true;
		}
	}
	return false;
}

int VotingMachine::candidateReport(String elecSymbol)
{
	if (candidateList == nullptr)
	{
		return -1;
	}
	for (int i = 0; i < numOfCandidates; i++)
	{
		if (candidateList[i].getElectionSymbol() == elecSymbol)
		{
			return candidateList[i].getVotes();
		}
	}
	return -1;
}

VotingMachine::~VotingMachine()
{
	if (candidateList!=nullptr)
	{
		delete[] candidateList;
		candidateList = nullptr;
	}
	if (result != nullptr)
	{
		delete[] result;
		result = nullptr;
	}
	capacity = 0;
	numOfCandidates = 0;

}

void VotingMachine::setElectionDate(Date d)
{ 
	electionDate = d;
}

Date VotingMachine::getElectionDate()
{
	return electionDate;
}

void VotingMachine::setElectionStartTime(Time s)
{
	startTime = s;
}

Time VotingMachine::getElectionStartTime()
{
	return startTime;
}

void VotingMachine::setElectionEndTime(Time e)
{
	endTime = e;
}

Time VotingMachine::getElectionEndTime()
{
	return endTime;
}

void VotingMachine::setConstituencyName(String a)
{
	constituencyName = a;
}

String VotingMachine::getConstituencyName()
{
	return constituencyName;
}

unsigned int VotingMachine::getNumOfCandidates()
{
	return numOfCandidates;
}

Candidate* VotingMachine::electionResult() {
	if (numOfCandidates <3)
	{
		return nullptr;
	}
	if (result != nullptr)
	{
		delete[] result;
	}
	result = new Candidate[3];
	int pos1 = 0;
	int pos2 = 1;
	int pos3 = 2;
	for (int i = 0; i < numOfCandidates; i++)
	{
		if (candidateList[i].getVotes() > candidateList[pos1].getVotes()) {
			pos1 = i;
		}
	}
	for (int i = 0; i < numOfCandidates; i++)
	{
		if ((candidateList[pos1].getVotes() > candidateList[i].getVotes()) && (candidateList[i].getVotes() > candidateList[pos2].getVotes())) {
			pos2 = i;
		}
	}
	for (int i = 0; i < numOfCandidates; i++)
	{
		if ((candidateList[pos1].getVotes() > candidateList[i].getVotes()) && (candidateList[pos2].getVotes() > candidateList[i].getVotes()) && ((candidateList[i].getVotes() > candidateList[pos3].getVotes()))) {
			pos3 = i;
		}
	}

	result[0] = candidateList[pos1];
	result[1] = candidateList[pos2];
	result[2] = candidateList[pos3];
	return result;
}

