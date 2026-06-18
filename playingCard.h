#pragma once
#include <iostream>
#include "ConsoleFunctions.h"
using namespace std;
class playingCard
{
private:
	int rank; //integer 1 – 13
	int suit; //integer 0 – 3 
	char color; // red or black - ‘b’ for black , ‘r’ for red
	bool faceUp; //tells if a card is face up or not
	bool top; //tells if a card is on top of a pile
public:
    static const int diamond = 0;  // symbolic constants
	static const int heart = 1;
	static const int spade = 2;
    static const int club = 3;
	playingCard(int rank = 0, int suit = 0);
	void display(int x, int y);
	bool isFaceUp() const; //retunrs value of faceUp
	void setFaceUp(bool); //sets value of faceUp
	bool isTop() const; //retunrs value of top
	void setTop(bool); //sets value of top
	int getSuit() const; //getter for suit value
	int getRank() const; //getter for rank value
	char getColor() const; //getter for color value
};

