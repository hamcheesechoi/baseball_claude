#include "baseball.h"
#include <array>

using Digits = std::array<int, 3>;

static Digits extractDigits(int number) {
    return { number / 100, (number / 10) % 10, number % 10 };
}

Result judge(int answer, int guess) {
    Digits answerDigits = extractDigits(answer);
    Digits guessDigits  = extractDigits(guess);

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
