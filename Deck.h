#pragma once
#include "playingCard.h"
class Deck
{
private:
	playingCard* deck[52];
	int size;
public:
	Deck();
	Deck(const Deck& other);
	Deck& operator=(const Deck& other);
	int getSize() const;
	bool IsEmpty() const;
	playingCard Remove(const int i);
	~Deck();
};

