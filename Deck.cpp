#include "Deck.h"
Deck::Deck() {
	this->size = 52;
	int index = 0;  // < 52
	for (int suit = 0; suit < 4; suit++) {   // suit: 0-4
		// diamond - 0, heart - 1, spade - 2, club - 3
		for (int rank = 1; rank <= 13; rank++) {
			deck[index++] = new playingCard(rank, suit);
		}
	}
}
Deck::Deck(const Deck& other) {  // copy ctor
	this->size = other.size;
	for (int i = 0; i < this->size; i++) {
		this->deck[i] = new playingCard(*other.deck[i]);
	}
}
Deck& Deck::operator=(const Deck& other) {  // assignment opt
	if (this == &other) {
		return *this;
	}
	for (int i = 0; i < this->size; i++) {
		delete this->deck[i];
	}
	this->size = other.size;
	for (int i = 0; i < this->size; i++) {
		this->deck[i] = new playingCard(*other.deck[i]);
	}
	return *this;
}
int Deck::getSize() const {
	return size;
}
bool Deck::IsEmpty() const {
	return size==0;
}
playingCard Deck::Remove(const int i) {
	if (i < 0 || i >= size) {
		cout << "Invalid index, card cannot be removed" << endl;
		return playingCard();
	}
	playingCard* removedCard = deck[i];
	for (int j = i; j < size - 1; j++) {
		deck[j] = deck[j + 1];
	}
	size--;
	return *removedCard;
}
Deck::~Deck() {
	for (int i = 0; i < size; i++) {
		delete deck[i];
	}
}
