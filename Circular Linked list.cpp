#include <iostream>
using namespace std;

struct Node {
	string team;
	Node* next;
};

int main() {
	Node* head = NULL;
	Node* last = NULL;
	Node* newNode;
	
	int n;
	cout << "Enter number of teams: ";
	cin >> n;
	
	for (int i = 0; i < n; i++){
		newNode = new Node;
		
		cout << "Enter team name: ";
		cin >> newNode->team;
		
		if (head == NULL) {
			head = newNode;
			last = newNode;
			newNode->next = head;
		}
		else {
			last->next = newNode;
			last = newNode;
			last->next = head;
		}
	}
	cout << "\nTeams:";
	
	Node* temp = head;
	
	for (int i = 0; i < n; i++){
		cout << temp->team << " -> ";
		temp = temp->next;
	}
	cout << "back to" << head->team << endl;
	
	cout <<"\nMatches:\n";
	 Node* team1 = head;

    for (int i = 0; i < n; i++) {
        Node* team2 = team1->next;

        for (int j = i + 1; j < n; j++) {
            cout << team1->team << " vs " << team2->team << endl;
            team2 = team2->next;
        }

        team1 = team1->next;
    }

    return 0;
};












