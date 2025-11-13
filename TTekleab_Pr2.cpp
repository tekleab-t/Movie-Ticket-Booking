/*Class: CMSC140 CRN XXXX
 Program: Project #2 Design
 Instructor: Sandro Fouche
 Summary of Description: Using switch cases and if statements
 Due Date: 10/11/2024
 Integrity Pledge: I pledge that I have completed the programming assignment independently.
 I have not copied the code from a student or any source.
 I have not given my code to any student.
 Print your Name here: Tsion Tekleab
*/
#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>

using namespace std;

int main() {

	int movieChoice, ageMinimum{}, userAge, adultTickets, childTickets;

	const string ratedG = " - Rated G";
	const string ratedPG = " - Rated PG";
	const string ratedPG13 = " - Rated PG-13";
	const string ratedR = " - Rated R";
	const string ratedNC17 = " - Rated NC-17";

	const string ratedGMov = "\"Cars\"";
	const string ratedPGMov = "\"Kung Fu Panda\"";
	const string ratedPG13Mov = "\"The Batman\"";
	const string ratedRMov = "\"Deadpool\"";
	const string ratedNC17Mov = "\"Killer Joe\"";

	cout << " ********* Movie Ticket Booking *********" << endl << endl;
	cout << "1. " << ratedRMov << ratedR << endl
		<< "2. " << ratedPGMov << ratedPG << endl
		<< "3. " << ratedPG13Mov << ratedPG13 << endl
		<< "4. " << ratedGMov << ratedG << endl
		<< "5. " << ratedNC17Mov << ratedNC17 << endl << endl;

	cout << "Please select a movie by entering its number: ";
	cin >> movieChoice;



	switch (movieChoice) {
	case 1:
		ageMinimum = 17;
		cout << ratedRMov << " is " << "rated R" << ". ";
		break;

	case 2:

		ageMinimum = 7;
		cout << ratedPGMov << " is " << "rated PG" << ". ";
		break;

	case 3:
		ageMinimum = 13;
		cout << ratedPG13Mov << " is " << "rated PG-13" << ". ";
		break;

	case 4:

		ageMinimum = 0;
		cout << ratedGMov << " is " << "rated G" << ". ";
		break;

	case 5:
		ageMinimum = 18;
		cout << ratedNC17Mov << " is " << "rated NC-17" << ". ";
		break;
	default:
		cout << "Error. Select a valid choice";
		exit(0);
	}

	cout << "Please enter your age: ";
	cin >> userAge;

	if (userAge < 0) {
		cout << "Invalid age entered";
		exit(0);
	}


	if (userAge < ageMinimum) {
		cout << "Sorry, you must be at least " << ageMinimum << " to watch ";
		exit(0);
	}



	cout << "You have selected ";

	switch (movieChoice) {
	case 1:
		cout << ratedRMov;
		cout << ratedR << endl;
		break;
	case 2:
		cout << ratedPGMov;
		cout << ratedPG << endl;
		break;
	case 3:
		cout << ratedPG13Mov;
		cout << ratedPG13 << endl;
		break;
	case 4:
		cout << ratedGMov;
		cout << ratedG << endl;
		break;
	case 5:
		cout << ratedNC17Mov;
		cout << ratedNC17 << endl;
		break;
	}
	cout << endl;
	cout << "How many adult tickets would you like to purchase? ";
	cin >> adultTickets;
	if (adultTickets < 0) {
		cout << "Invalid. Number of tickets cannot be negative";
		exit(0);

	}



	cout << "How many child tickets would you like to purchase? ";
	cin >> childTickets;

	if (childTickets < 0) {
		cout << "Error: Number of child tickets cannot be negative.";
		exit(0);
	}
	else if (childTickets > 0 && (ageMinimum == 17 || ageMinimum == 18)) {


		cout << "Sorry children cannot purchase tickets for this movie.";
		exit(0);
	}

	//calculating price
	const float adultPrice = 12;
	const float childPrice = 8;
	float total = (adultPrice * (float)adultTickets) + (childPrice * (float)childTickets);



	float tenderingAmount;

	cout << "Total is $" << fixed << setprecision(2) << total << endl << endl;
	cout << "Please enter the amount you are tendering: $";
	cin >> tenderingAmount;
	if (tenderingAmount < 0) {
		cout << "Error. Negative numbers are invalid." << endl;
		exit(0);
	}
	else if (tenderingAmount < total) {
		cout << "Error: Amount tendered is less than the total cost. Transaction cancelled.";
		exit(0);
	}
	else {

		cout << "Your change is $" << tenderingAmount - total;
	}






	return 0;
}