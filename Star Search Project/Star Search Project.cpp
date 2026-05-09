/*A talent competition uses five judges, each of whom awards a score between 0 and 10 (fractional
values allowed).
A performer’s final score is calculated by:
1. Dropping the highest score
2. Dropping the lowest score
3. Averaging the remaining three scores
Write a modular, procedural C++ program that calculates and displays the performer’s final score
using this method.*/

#include <iostream>
#include <iomanip>
using namespace std;

void getJudgeData(double& score);
double calculateScore(double score1, double score2, double score3, double score4, double score5);
double findLowest(double score1, double score2, double score3, double score4, double score5);
double findHighest(double score1, double score2, double score3, double score4, double score5);
void displayScore(double score);

int main()
{
    double score1, score2, score3, score4, score5, performerScore;

    getJudgeData(score1);
    getJudgeData(score2);
    getJudgeData(score3);
    getJudgeData(score4);
    getJudgeData(score5);

    performerScore = calculateScore(score1, score2, score3, score4, score5);

    displayScore(performerScore);

    return 0;
}

void getJudgeData(double& score)
{
    do {
        cout << "Enter a judge's score (0-10): ";
        cin >> score;
    } while (score < 0 || score > 10);
}

double calculateScore(double score1, double score2, double score3, double score4, double score5)
{
    double lowestScore = findLowest(score1, score2, score3, score4, score5);
    double highestScore = findHighest(score1, score2, score3, score4, score5);
    double totalScore = score1 + score2 + score3 + score4 + score5 - lowestScore - highestScore;
    double performerScore = totalScore / 3.0;
    return performerScore;
}

double findLowest(double score1, double score2, double score3, double score4, double score5)
{
    double lowest = score1;
    if (score2 < lowest) {
        lowest = score2;
    }
    if (score3 < lowest) {
        lowest = score3;
    }
    if (score4 < lowest) {
        lowest = score4;
    }
    if (score5 < lowest) {
        lowest = score5;
    }
    return lowest;
}

double findHighest(double score1, double score2, double score3, double score4, double score5)
{
    double highest = score1;
    if (score2 > highest) {
        highest = score2;
    }
    if (score3 > highest) {
        highest = score3;
    }
    if (score4 > highest) {
        highest = score4;
    }
    if (score5 > highest) {
        highest = score5;
    }
    return highest;
}

void displayScore(double score)
{
    cout << fixed << setprecision(2);
    cout << "The performer's score is: " << score << endl;
}