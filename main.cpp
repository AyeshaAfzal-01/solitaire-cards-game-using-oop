#include <iostream>
#include "playingCard.h"
#include "Deck.h"
#include "pileOfCards.h"
#include "solitaire.h"
using namespace std;
int main() {
	solitaire S;
	S.Shuffle();
	S.dealToPlayingPiles();
	S.DisplayGame();
	return 0;
} 