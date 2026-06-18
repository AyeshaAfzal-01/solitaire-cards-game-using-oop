#pragma once
#include "Deck.h"
#include "pileOfCards.h"
class solitaire
{
	Deck deckofCards;
	pileOfCards stock;
	pileOfCards waste;
	pileOfCards home[4];
	pileOfCards playingPile[7];
	ConsoleFunctions cf;
public:
	solitaire();
	void Shuffle();
	void dealToPlayingPiles();
	void DisplayGame();
	point getClickedPoint();
	pileOfCards* getClickedPile(point p, int& a, int& c);
	void moveFromStock();
	void moveFromWasteToHome(int a);
	void moveFromWasteToPlayingPile(int a, int c);
	void moveFromPlayingPileToHome(int a, int b, int c);
	void moveFromPlayingPileToPlayingPile(int a, int b, int c1, int c2);
	void moveFromHomeToPlayingPile(int a, int b, int c);
	void Play();
	~solitaire();
};

