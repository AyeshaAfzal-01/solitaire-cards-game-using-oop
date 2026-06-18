#pragma once
#include "playingCard.h"
#include "ConsoleFunctions.h"
class pileOfCards
{
private:
	playingCard* pile;
	int top = -1;
	int size;
	point startPt;
	point endPt;
public:
	pileOfCards();
	pileOfCards(int size);
	~pileOfCards();
	playingCard Peek() const;
	playingCard Remove();
	void Add(playingCard& card);
	bool IsEmpty() const;
	bool IsFull() const;
	int getTop(); //returns value of top
	void setStartPt(int x, int y); //sets startPt
	point getStartPt(); //returs startPt
	void setEndPt(int x, int y); //sets endPt
	point getEndPt(); //returs endPt
	pileOfCards& operator=(const pileOfCards& poc); 
	playingCard viewCard(int i); 
	void SimpleDisplay();
	void CascadingDisplay();
};

