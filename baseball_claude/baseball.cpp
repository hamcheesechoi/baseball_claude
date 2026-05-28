#include "baseball.h"
#include <array>

using Digits = std::array<int, 3>;

static Digits extractDigits(int number) {
    return { number / 100, (number / 10) % 10, number % 10 };
}

static int countStrikes(const Digits& answer, const Digits& guess) {
    int count = 0;
    for (int pos = 0; pos < 3; ++pos) {
        if (answer[pos] == guess[pos])
            ++count;
    }
    return count;
}

static int countBalls(const Digits& answer, const Digits& guess) {
    int count = 0;
    for (int answerPos = 0; answerPos < 3; ++answerPos) {
        for (int guessPos = 0; guessPos < 3; ++guessPos) {
            if (answerPos != guessPos && answer[answerPos] == guess[guessPos])
                ++count;
        }
    }
    return count;
}

Result judge(int answer, int guess) {
    const Digits answerDigits = extractDigits(answer);
    const Digits guessDigits  = extractDigits(guess);

    return { countStrikes(answerDigits, guessDigits),
             countBalls(answerDigits, guessDigits) };
}
