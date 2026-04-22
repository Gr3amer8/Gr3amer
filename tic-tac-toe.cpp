#include <io.stream>
using namespace std;
char board[9]={ '','','','','','','','',''};
void printboard(){
cout << endl;
cout << board[0] << "|" << board[1] << "|" << board[2] << endl;
cout <<"--+---+--" << endl;
cout << board[3] << "|" << board[4] << "|" << board[5] << endl;
cout << "--+---+--" << endl;
cout << board[6] << "|" << board[7] << "|" << board[8] << endl;
cout << endl;
}
bool checkwinner(char player) {
  int wins[8] [3]= {
{0,1,2}, {3,4,5}, {6,7,8} \\ rows
{0,3,6}, {1,4,7}, {2,5,8} \\ columns
{0,4,8}, {2,4,6}           \\ diagonals
  };
for (int i = 0; i<8; i++) {
if (board[wins[i][0]] == player &&
  board[wins[i][1]] == player &&
  board[wins[i][2]] == player) {
  return true;
}
}
else return false;
}
void playermove(char player) {
int move;
while (true) {
cout << "player" << player << ", choose positon (0-8): ";
cin >> move;

if (cin.fail() || move < 0 || move > 8) {
    cin. clear();
    cin.ignore(1000, '\n');
    cout << "invalid input. Try again." << endl;
}
else if (board[move] !=' ') {
cout << "Position already taken. Try again." << endl;
}
else {
 board{move] = player;
 break;
}
}
}
int main() {
cout << "=== TIC TAC TOE ===" << endl;
cout << "Board positions:" << endl;
cout << "0 | 1 | 2 |" << endl;
cout << "--+---+--" << endl;
cout << "3 | 4 | 5" << endl;
cout << "--+---+--" << endl;
cout << "6 | 7 | 8 " << endl;

char currentPlayer = 'X';
for (int turn = 0; turn < 9; turn++) {
     printboard();
     playermove(currentplayer);

if (checkwinner(currentplayer)) {
printboard();
cout << "EXCELLENT PLAYER!" << currentplayer << "WINS!" << endl;
return 0;
}
currentplayer = (currentplayer == 'X') ? '0' : 'X';
}
printboard();
cout << "WHAT A DRAW!" << endl;
return 0;
}



















































return 
