#include "pileOfCards.h"
pileOfCards::pileOfCards() {
	size = 0;
}
pileOfCards::pileOfCards(int size): size(size), top(-1) {
	if (size < 0) {
		cout << "Error! invalid size" << endl; exit(1);
	}
	else {
		pile = new playingCard[size];
	}
}
pileOfCards::~pileOfCards() {
	if (pile != nullptr) {
		delete[] pile;
	}
}
playingCard pileOfCards::Peek() const {
	if (!IsEmpty()) {
		return pile[top];
	}
	else {
		cout << "Pile is empty! cannot peek" << endl;
	}
}
void pileOfCards::Add(playingCard& card) {
	if (!IsFull()) {
		if (!IsEmpty()) {
			pile[top].setTop(false);  // previous card set to false
		}
		pile[++top] = card;   // add new card
		pile[top].setTop(true);
	}
	else {
		cout << "Pile is full, cannot add a card" << endl;
	}
}
playingCard pileOfCards::Remove() {
	if (!IsEmpty()) {
		playingCard removedCard = pile[top];
		removedCard.setTop(false);
		top--;
		if (!IsEmpty()) {  // setting the card below the removed card
			pile[top].setTop(true);
			/*if (!pile[top].isFaceUp()) {  NOT GOOD IN CASE OF STOCK
				pile[top].setFaceUp(true);
			}*/
		}
		return removedCard;
	}
	else {
		cout << "Pile is empty, cannot remove a card" << endl;
		return playingCard();
	}
}		
bool pileOfCards::IsFull() const {
	return top == size - 1;
}
bool pileOfCards::IsEmpty() const {
	return top == -1;
}
int pileOfCards::getTop() {
	return top;
}
void pileOfCards::setStartPt(int x, int y) {
	startPt.x = x; startPt.y = y;
}
point pileOfCards::getStartPt() {
	return startPt;
}
void pileOfCards::setEndPt(int x, int y) {
	endPt.x = x; endPt.y = y;
}
point pileOfCards::getEndPt() {
	return endPt;
}
pileOfCards& pileOfCards::operator=(const pileOfCards& poc) {
	if (this != &poc) {  // avoid self-assignment
		delete[] pile; // remove existing memory
		size = poc.size;
		top = poc.top;
		startPt = poc.startPt;
		endPt = poc.endPt;
		pile = new playingCard[size];
		for (int i = 0; i <= top; i++) {
			pile[i] = poc.pile[i];
		}
	}
	return *this;
}
playingCard pileOfCards::viewCard(int i) {
	if (i >= 0 && i <= top) {
		return pile[i];
	}
	else {
		cout << "invalid index!" << endl;
		return playingCard();
	}
}
void pileOfCards::SimpleDisplay() {
	if (IsEmpty()) {
		ConsoleFunctions cf;
		cf.SetColor(green, green);
		for (int i = 0; i < 8; i++) {
			cf.SetCursorAt(startPt.x, startPt.y + i);
			for (int j = 0; j < 6; j++) {
				cout << " ";
			}
		}
		
		cf.SetColor(white, black);
	}
	else {
		pile[top].display(startPt.x, startPt.y);
	}
}
void pileOfCards::CascadingDisplay() {
	ConsoleFunctions cf;
	if (IsEmpty()) {
		cf.SetColor(green, green);
		for (int i = 0; i < 8; i++) {
			cf.SetCursorAt(startPt.x, startPt.y + i);
			for (int j = 0; j < 6; j++) {
				cout << " ";
			}
		}
		cf.SetColor(white, black);
	}
	else {
		int offsetY = startPt.y;
		for (int i = 0; i <= top; i++) {
			pile[i].display(startPt.x, offsetY);
			offsetY += 2; // Spacing between cards
		}
	}
}

