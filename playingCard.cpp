#include "playingCard.h"
playingCard::playingCard(int rank, int suit): rank(rank), suit(suit), faceUp(false), top(false) {
    this->color = (suit == diamond || suit == heart) ? 'r' : 'b';
}
bool playingCard::isFaceUp() const {
    return faceUp;
}
void playingCard::setFaceUp(bool value) {
    faceUp = value;
}
bool playingCard::isTop() const {
    return top;
}
void playingCard::setTop(bool value) {
    top = value;
}
int playingCard::getSuit() const {
    return suit;
}
int playingCard::getRank() const {
    return rank;
}
char playingCard::getColor() const {
    return color;
}
void playingCard::display(int x, int y) {
    ConsoleFunctions cf;
    cf.SetCursorAt(x, y);
    int height = 8;
    int width = 6;

    char ch = ' ';// Default suit character.

    if (!isFaceUp() && isTop()) { // Display full face-down top card.
        cf.SetColor(dark_red, dark_red);
        for (int i = 0; i < height; i++) {
            cf.SetCursorAt(x, y + i);
            for (int j = 0; j < width; j++) {
                cout << " ";
            }
        }
    }
    else if (!isFaceUp() && !isTop()) { // Display partial face-down card.
        cf.SetCursorAt(x, y);
        cf.SetColor(dark_red, dark_red);
        for (int j = 0; j < width; j++) {
            cout << " ";
        }
        cf.SetCursorAt(x, y + 1);
        cout << "______";
    }
    else { // Display full face-up top card.
        if (suit == 0) ch = char(3);
        else if (suit == 1) ch = char(4);
        else if (suit == 2) ch = char(5);
        else if (suit == 3) ch = char(6);
        cf.SetCursorAt(50, 6);
        char rankChar = (rank == 1) ? 'A' : (rank == 11) ? 'J' : (rank == 12) ? 'Q' : (rank == 13) ? 'K' : ' ';
        if (isTop()) {
            for (int i = 0; i < height; i++) {
                cf.SetCursorAt(x, y + i);
                for (int j = 0; j < width; j++) {
                    if ((i == 0 && j == 0) || (i == 7 && j == width - 3)) {
                        cf.SetColor((color == 'r') ? dark_red : black, white);
                        if (rankChar == ' ') {
                            cout << rank << ch;
                        }
                        else {
                            cout << rankChar << ch;
                        }
                        j++; // Skip the next column for space taken by rank and ch.
                        if (rank == 10) j++; 
                    }
                    else {
                        cout << " ";
                    }
                }
            }
        }
        else {
            cf.SetCursorAt(x, y);
            cf.SetColor(dark_red, dark_red);
            cf.SetColor((color == 'r') ? dark_red : black, white);
            for (int j = 0; j < width; j++) {
                if (j == 0) {
                    if (rankChar == ' ') {
                        cout << rank << ch;
                    }
                    else {
                        cout << rankChar << ch;
                    }
                    j++; 
                    if (rank == 10) j++;
                }
                else cout << " ";

            }
            cf.SetCursorAt(x, y + 1);
            cout << "______";
        }
    }
    cf.SetColor(white, black);
}






    