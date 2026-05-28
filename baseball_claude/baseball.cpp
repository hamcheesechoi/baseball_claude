#include "baseball.h"

Result judge(int answer, int guess) {
    int answerDigits[3] = { answer / 100, (answer / 10) % 10, answer % 10 };
    int guessDigits[3]  = { guess  / 100, (guess  / 10) % 10, guess  % 10 };

    int strikes = 0;
    for (int i = 0; i < 3; ++i) {
        if (answerDigits[i] == guessDigits[i])
            ++strikes;
    }

    return { strikes, 0 };
}
