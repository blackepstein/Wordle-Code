```markdowN
# Wordle CLI

A simple terminal word-guessing game where you pick a word length, type guesses, and use letter hints to crack the hidden word.

## Difficulty Levels

| Choice | Mode      | Word Length | Word File |
| :--- | :--- | :--- | :--- |
| 1      | Easy      | 4 letters   | `wordle4.txt` |
| 2      | Medium    | 5 letters   | `wordle5.txt` |
| 3      | Hard      | 6 letters   | `wordle6.txt` |
| 4      | Extreme   | 7 letters   | `wordle7.txt` |

## How to Play

1. Choose a difficulty level (`1`–`4`).
2. Enter a guess matching the selected word length.
3. Read the hints after each try—they tell you which letters are in the right spot, which ones belong elsewhere in the word, and how many tries you have left.
4. Solve it within 6 guesses, or play another round with `Y` / `N`.

## Files in This Repo

```text
.
├── main.c
├── wordle4.txt
├── wordle5.txt
├── wordle6.txt
└── wordle7.txt
```

## Running It

Keep the four word-list files in the same folder as the program (each with at least 100 words of that length), then compile and launch:
