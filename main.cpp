#include <iostream>   // menyediakan fungsi input dan output
#include <cstdlib>    // menyediakan fungsi untuk generasi angka acak
#include <ctime>      // menyediakan fungsi untuk mendapatkan waktu pada sistem sekarang
#include <iomanip>    // buat rapihin
#include <chrono>     // buat countdown
#include <thread>     // buat jeda
using namespace std;
using namespace chrono;
using namespace this_thread;

int main() {
    char playAgain;
    do {
        srand(time(0)); // seed angka acak
        int level = 1; // tingkat kesulitan
        bool win = true;
        int totalPoints = 0; //variabel untuk total poin yang diperoleh user

        while (level <= 3 && win){
            int secretNumber = rand() % 100 + 1; // angka acak antara 1-100
            int guess;
            int maxAttempts; // jumlah kesempatan
        
            // set jumlah attempts berdasarkan level
            if (level == 1) maxAttempts = 10; // kesempatan awal
            else if (level == 2) maxAttempts = 7; // kesempatan berubah, tapi range tetap
            else maxAttempts = 5; // kesempatan berkurang, tapi range tetap
            int attempts = maxAttempts; // inisialisasi attempts

            cout << endl;
            cout << "❀࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔*:･°❀⋆.ೃ࿔❀:･°❀⋆.ೃ࿔" << endl << endl;
            cout << setw(7) << " " << "Welcome to Higher or Lower Game!" << endl;
            cout << setw(2) << " " << "I'm thinking of a number between 1 and 100." << endl << endl;
            cout << "❀࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔*:･°❀⋆.ೃ࿔❀:･°❀⋆.ೃ࿔" << endl << endl;
            
            cout << "Are you ready?";
            cout << endl << endl;
            sleep_for(seconds(2));
                
            int countdown_seconds = 3;
            while (countdown_seconds > 0) {
                // Print the remaining time
                cout << countdown_seconds << endl << endl;
                    
                // Sleep for 1 second
                sleep_for(seconds(1)); // Pauses execution for 1 second
                    
                // Decrement the counter
                countdown_seconds--;
            }

            // Print a message when the countdown is finished
            cout << "Start!" << endl << endl;
            
            sleep_for(seconds(1));
            
            // input tebakan pertama
            cout << "You're on level " << level << " with " << attempts << " chances, good luck!" << endl;
            cout << " ╰( ^o^)╮ Enter your guess: ";
            cin >> guess;
            
            
            
            // loop selama tebakan salah dan masih ada kesempatan
            while (guess != secretNumber && attempts > 1 &&  guess) {
                if (guess < secretNumber) {
                    cout << "\nHigher! (ง'̀-'́)ง\n";
                }
                else {
                    cout << "\nLower! (ˆ⌣ˆ)\n";
                }
                attempts--; // kurangi kesempatan

                cout << "You have " << attempts << " chances left." << endl << endl;
                cout << " ╰( ^o^)╮ Enter your guess: ";
                cin >> guess;
            }

            // kondisi menang
            int used = maxAttempts - attempts + 1; // hitung jumlah tebakan yang sudah digunakan
            if (guess == secretNumber) {
                cout << "\n       ✧*̥˚ Congratulations! *̥˚✧      " << endl;
                cout << "You guessed the number " << secretNumber
                     << " in " << used << " attempts." << endl;
                
                int pointsThisLevel = 0;
                    if (used <= 3) {
                        pointsThisLevel = 100;
                    } else if (used <= 5) {
                        pointsThisLevel = 75;
                    } else if (used <= 7) {
                        pointsThisLevel = 50;
                    } else { // used > 7 and <= 10
                        pointsThisLevel = 25;
                    }
                    totalPoints += pointsThisLevel;
                    cout << "You earned " << pointsThisLevel << " points this level!" << endl;
                    cout << "Total Score: " << totalPoints << endl;
                
                if (level <= 3) {
                    cout << "Get ready for the next level!" << endl << endl;
                }
                level++; // naik level
            }
            // kondisi kalah
            else {
                cout << endl << "(╥﹏╥) You're out of chances!" << endl;
                cout << "The number was " << secretNumber << "." << endl;
                win = false; // keluar dari loop level
            }
            
            
        } // end of while (level <= 3 && win) ini level bonusnya
        if (level > 3 && win) {
            cout << "\n★~(◡‿◡✿) Welcome to the BONUS Level! ~★" << endl;
            cout << "This time, I'm thinking of a number between 1 and 20." << endl;
            cout << "But beware... you only have ONE chance to guess it!" << endl << endl;

            int bonusNumber = rand() % 20 + 1;
            int bonusGuess;

            cout << "╰( ^o^)╮ Enter your one and only guess: ";
            cin >> bonusGuess;

            if (bonusGuess == bonusNumber) {
                cout << "\n✧･ﾟ: *✧･ﾟ:* YOU NAILED IT! *:･ﾟ✧*:･ﾟ✧" << endl;
                cout << "You guessed the bonus number " << bonusNumber << " correctly!" << endl;
                totalPoints += 999;
                cout << "You've earned a massive 999 bonus points!" << endl;
                cout << "You're officially a Higher or Lower Master! (ﾉ◕ヮ◕)ﾉ*:･ﾟ✧" << endl;
            } else {
                cout << "\n(╯︵╰,) Oof! That was tough!" << endl;
                cout << "The bonus number was " << bonusNumber << "." << endl;
                cout << "Better luck next time, champ!" << endl;
            }

        }
        
        cout << "\n❀࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔*:･°❀⋆.ೃ࿔❀:･°❀⋆.ೃ࿔" << endl;
        cout << setw(7) << " " << "Your final score is: " << totalPoints << " points!" << endl;
        cout << "❀࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔:･°❀⋆.ೃ࿔*:･°❀⋆.ೃ࿔❀:･°❀⋆.ೃ࿔" << endl;
        
        // tanya main lagi
        cout << endl << "◝(ᵔᗜᵔ)◜ Do you wanna play again? (y/n): ";
        cin >> playAgain;
        cout << endl;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "(≧◡≦) Thanks for playing! See you later  (≧◡≦)\n" << endl;
    return 0;
}
