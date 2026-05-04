#include <iostream>
#include <string>

using namespace std;

int main() {
    string questions[] = {
        "What is the capital of Egypt?",
        "Which language are we using now?",
        "Is 5 + 5 equal to 11?"
    };

    string options[] = {
        "A) Cairo, B) Paris",
        "A) Java, B) C++",
        "A) Yes, B) No"
    };

    char answers[] = {'A', 'B', 'B'};
    char userGuess;
    int score = 0;

    cout << "--- Welcome to My Quiz Game ---" << endl;

    for (int i = 0; i < 3; i++) {
        cout << endl << "Question " << i + 1 << ": " << questions[i] << endl;
        cout << options[i] << endl;
        cout << "Your answer: ";
        cin >> userGuess;

        if (toupper(userGuess) == answers[i]) {
            cout << "Correct!" << endl;
            score++;
        } else {
            cout << "Wrong answer!" << endl;
        }
    }

    cout << endl << "--- Game Over ---" << endl;
    cout << "Your final score is: " << score << "/3" << endl;

    return 0;
}
