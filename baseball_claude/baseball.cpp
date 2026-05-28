#include "baseball.h"

static void extractDigits(int number, int digits[3]) {
    digits[0] = number / 100;
    digits[1] = (number / 10) % 10;
    digits[2] = number % 10;
}

Result judge(int answer, int guess) {
    int answerDigits[3];
    int guessDigits[3];
    extractDigits(answer, answerDigits);
    extractDigits(guess, guessDigits);

    int strikes = 0;
    for (int i = 0; i < 3; ++i) {
        if (answerDigits[i] == guessDigits[i])
            ++strikes;
    }

    int balls = 0;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (i != j && answerDigits[i] == guessDigits[j])
                ++balls;
        }
    }

    return { strikes, balls };
}
