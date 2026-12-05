Chasing Jared: https://ethanos445.github.io/COSC175Project/ChasingJared.html

Purpose & Intended Audience
Chasing Jared is a console based C++ workout tracker designed for lifters looking to compete against an anonymous benchmark rival. Users can log up to 50 different exercises with up to 15 sets per exercise. It racks exact weight and rep numbers for each set before continuing to the next exercise. At the end of a tracking session the user is prompted with the choice to compare their stats to Jared or to just see a workout summary

Selected Course Topics
1. Arrays (1D & 2D)
   - string exercisenames[50] and int sets[50] store each exercise name and set count for each
   - double weights [50][15] and int reps [50][15] store the weight and reps for each individual set using an additional array [s]
2. Repetition Structures (nested for loops)
   - The outer loop (for (int x = 0; x < 50; x++)) moves through exercises until the "done" sentinel value is entered
   - The inner loop (for (int s = 0; s < sets[x]; s++))  collects and prints only the exact number of sets logged for exercise [x]
3. Functions and Decomposition (void functions)
   - comparetojared(...) receives all the information from int main() and will generate a random seeded stength multiplier using srand, then gives the user a side-by-side comparison for each lift

How to Compile and Run
- Use a Local C++ Compiler (C++ shell)

Test Cases & Results
1. Simple Workout Log |'Y' | 'Bench Press' (3 sets), 'done', 'N' | Logs all 3 sets and prints user workout summary | Printed all 3 sets accurately | Pass |
2. Invalid Menu Input | 'h' (any input other than 'Y' or 'N') | Displays invalid input message and exits cleanly | Printed 'Invalid input, please restart the program' | Pass |
3. Immediate Exit | 'N' (or 'n') | Ends program immediately and doesnt for exercises | Printed 'Program Ended' and exited | Pass |
4. Compare 1 Exercise to Jared | 'Y', 'Bench press' (3 sets), 'done', 'Y' | Displays user stats vs. Jared's multiplied weights | Displayed side-by-side comparison | Pass |
5. Compare multiple exercises to Jared | 'Y', 'Bench press' (3 sets), 'Squats' (3 sets), 'done', 'Y' | Reads spaces and compares both exercises | Compared both exercises | Pass |

Limitations
- Fixed Array Capacity | Limited to a maximum of 50 exercises and 15 sets per exercise
- No Carryover storage | Workout log only exists in memory until the end of the program
- Simulated Benchmark  | Jared's stats are randomly generated as opposed to pulling from a live database

Acknowledgements
- Built for COSC175 (General Computer Science)
- Compiled and tested using C++ Shell (cpp.sh)
- No external libraries or borrowed code templates were used; all C++ logic was written independently
- C++ program (.cpp) and the project concept, rank system and design decisions are my own work
- The web version (ChasingJared.html) was written with AI assistance (Claude) from my C++ code
  and from my written specifications. I directed design and reviewed the result.
