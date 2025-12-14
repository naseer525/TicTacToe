#include <iostream>
#include <string>
using namespace std;
void cleanBoard();
void printBoard();
bool rowChoeck(char ch);
bool colChoeck(char ch);
bool rightDiagonal(char ch);
bool leftDiagonal(char ch);
bool winner(char ch);
bool isFull();

const int gridSize = 3;
char board[gridSize][gridSize];

int main(){
	string p1,p2;
	cout<<"Enter the name of first player: ";
	getline(cin,p1);
	cout<<endl;
	cout<<"Enter the name of second player: ";
	getline(cin,p2);
	cout<<endl;
	
	cleanBoard();
	printBoard();
	
	char current = 'O';
	string currentPlayer = p1;
	
	while(true){
		
		int r,c;
		cout << currentPlayer << "'s turn (" << current << ")\n";
        cout << "Enter row (0-2): ";
        cin >> r;
        cout << "Enter column (0-2): ";
        cin >> c;
		
		if (r < 0 || r > 2 || c < 0 || c > 2 || board[r][c] != ' ') {
            cout << "\nInvalid move! Try again.\n";
            continue;
        }		
		
		
        board[r][c] = current;
        printBoard();
				
		if (winner(current)) {
            cout << "?? " << currentPlayer << " WINS!\n";
            break;
        }
        
        if (isFull()) {
            cout << "It's a DRAW!\n";
            break;
        }
		
		if (current == 'O') {
            current = 'X';
            currentPlayer = p2;
        } else {
            current = 'O';
            currentPlayer = p1;
        }
    }
		
	
	
	
	return 0;
}
void cleanBoard(){
	for(int i=0 ; i<gridSize ; i++){
		for(int j=0 ; j<gridSize ; j++){
		board[i][j] =' ';		
			
		}
	}
}
void printBoard(){
	cout<<"\n";
	for(int i=0 ; i<gridSize ; i++){
		cout<<" ";
		for(int j=0 ; j<gridSize ; j++){
		cout<< board[i][j];
		if(j< gridSize-1){
			cout<<" | ";
		}	
			
		}
		cout<<"\n";
		if(i< gridSize-1)
		cout<<"---+---+---\n";		
	}
	cout<<"\n";
}
bool rowCheck(char ch) {
    for (int i = 0; i < gridSize; i++) {
        int count = 0;
        for (int j = 0; j < gridSize; j++)
            if (board[i][j] == ch) count++;
        if (count == gridSize) 
		return true;
    }
    return false;
}

bool colCheck(char ch) {
    for (int i = 0; i < gridSize; i++) {
        int count = 0;
        for (int j = 0; j < gridSize; j++)
            if (board[j][i] == ch) count++;
        if (count == gridSize) 
		return true;
    }
    return false;
}

bool rightDiagonal(char ch) {
    for (int i = 0; i < gridSize; i++)
        if (board[i][i] != ch) return false;
    return true;
}

bool leftDiagonal(char ch) {
    for (int i = 0, j = gridSize - 1; i < gridSize; i++, j--)
        if (board[i][j] != ch) return false;
    return true;
}
bool winner(char ch) {
    return rowCheck(ch) || colCheck(ch) || rightDiagonal(ch) || leftDiagonal(ch);
}
bool isFull(){
	for(int i=0 ; i<gridSize ; i++){
		for(int j=0 ; j<gridSize ; j++){
			if(board[i][j] == ' ')
			return false;
		}
		
	}
	return true;
	
}






