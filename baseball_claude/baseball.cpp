#include "baseball.h"
#include <array>

using Digits = std::array<int, 3>;

static Digits extractDigits(int number) {
    return { number / 100, (number / 10) % 10, number % 10 };
}

static int countStrikes(const Digits& answer, const Digits& guess) {
    int count = 0;
    for (int i = 0; i < 3; ++i) {
        if (answer[i] == guess[i])
            ++count;
    }
    return count;
}

static int countBalls(const Digits& answer, const Digits& guess) {
    int count = 0;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            if (i != j && answer[i] == guess[j])
                ++count;
        }
    }
    return count;
}

Result judge(int answer, int guess) {
    Digits answerDigits = extractDigits(answer);
    Digits guessDigits  = extractDigits(guess);

    return { countStrikes(answerDigits, guessDigits),
             countBalls(answerDigits, guessDigits) };
}
