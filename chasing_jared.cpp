//my first C++ program
#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std; 

void comparetoJared(string excercisenames[50], int sets[50], double weights[50][15], int reps[50][15], int totalexercises);
int main() {
    
   srand(time(0));
   int totalexercises = 0;
   string exercisenames[50];
   double weights[50][15];
   int sets[50];
   int reps[50][15];
   char choice;
   
   
    cout << "Would you like to start a workout? (Y or N) ";
    cin >> choice;
    
    if (toupper(choice) == 'Y') {
        for (int x = 0; x < 50; x++) {
            cout << "Enter your exercise: (Enter 'done' to stop)" << endl;
            cin >> ws;
            getline(cin, exercisenames[x]);
                if (exercisenames[x] == "done" || exercisenames[x] == "Done" || exercisenames[x] == "DONE") {
                    break;
                    }
            cout << "Enter your how many sets you did: " << endl;
            cin >> sets[x];
            for (int s = 0; s < sets[x]; s++) {
            cout << "Enter how many reps you did for set number " << (s + 1) << " of " << exercisenames[x] << endl;
            cin >> reps[x][s];
            cout << "Enter how much weight you used for set number " << (s + 1) << " of " << exercisenames[x] << endl;
            cin >> weights[x][s];
            }
            totalexercises++;
            }
        
        }
    else if (toupper(choice) == 'N') {
        cout << "Program Ended";
        return 0;
        }
    else {
        cout << "Invalid input, please restart the program";
        return 0;
        }
    cout << "Would you like to compare your stats to someone random in the database? (Y or N)" << endl;
    cin >> choice;
    
    if (toupper(choice) == 'Y') {
        comparetoJared(exercisenames, sets, weights, reps, totalexercises);
        }
    else {
    cout << "Here are the stats for your completed workout:" << endl;
      for (int x = 0; x < totalexercises; x++) {
    cout << "Exercise: " << exercisenames[x] << endl;
    cout << "Your stats" << endl;
        for (int s = 0; s < sets[x]; s++){
            cout << "Set " << (s + 1) << ":" << endl << " You did " << weights[x][s] << "lbs for " << reps[x][s] << " reps" << endl;
            }
        } 
    }
}
   
    
void comparetoJared(string exercisenames[50], int sets[50], double weights[50][15], int reps[50][15], int totalexercises) {
    cout << "|============================================|" << endl;
    cout << "|         YOUR STATS vs. JARED'S STATS       |" << endl;
    cout << "|============================================|" << endl << endl;
    double multiplier =(rand() % 567 + 101)/100.0;
    
    for (int x = 0; x < totalexercises; x++) {
    cout << "Exercise: " << exercisenames[x] << endl;;
    cout << "Your stats" << endl;
        for (int s = 0; s < sets[x]; s++){
            cout << "Set " << (s + 1) << ":" << endl << " You did " << weights[x][s] << "lbs for " << reps[x][s] << " reps" << endl;
            }
    cout << "Jared's stats" << endl;
         for (int s = 0; s < sets[x]; s++){
            cout << "Set " << (s + 1) << ":" << endl << " Jared did " << weights[x][s] * multiplier << "lbs for " << reps[x][s] << " reps" << endl;
            }
    }
    }
