#include <stdio.h>

#define TOTAL_QUESTIONS 5
#define MAX_PLAYERS 10
#define MAX_SCORE 20         

char names[MAX_PLAYERS][30];
int scores[MAX_PLAYERS];
int playerCount = 0;

char correctAnswer[TOTAL_QUESTIONS] = {'B', 'C', 'B', 'C', 'C'};

void showQuestion(int n)
{
    printf("\nQuestion %d of %d\n", n, TOTAL_QUESTIONS);

    switch (n)
    {
        case 1:
            printf("Which header file is needed for printf() and scanf()?\n");
            printf("A) stdlib.h\nB) stdio.h\nC) string.h\nD) math.h\n");
            break;
        case 2:
            printf("What is the size of an int on most computers?\n");
            printf("A) 1 byte\nB) 2 bytes\nC) 4 bytes\nD) 8 bytes\n");
            break;
        case 3:
            printf("Which operator gives the remainder of a division?\n");
            printf("A) /\nB) %%\nC) &\nD) ^\n");
            break;
        case 4:
            printf("Which loop always runs at least once?\n");
            printf("A) for\nB) while\nC) do-while\nD) none of these\n");
            break;
        case 5:
            printf("What is the index of the first element of an array?\n");
            printf("A) 1\nB) -1\nC) 0\nD) depends on the array\n");
            break;
    }
}


void showCategory(float percentage)
{
    if (percentage >= 90)
        printf("Excellent");
    else if (percentage >= 70)
        printf("Very Good");
    else if (percentage >= 50)
        printf("Good");
    else if (percentage >= 35)
        printf("Average");
    else
        printf("Needs Improvement");
}


void startQuiz()
{
    char name[30];
    char answer;
    int i;
    int correct = 0, wrong = 0, score = 0;
    float percentage;

    if (playerCount == MAX_PLAYERS)
    {
        printf("\nScoreboard is full. No more players can play.\n");
        return;
    }

    printf("\nEnter your name (one word): ");
    scanf("%s", name);

    printf("\nWelcome %s! Correct answer = +4 marks, wrong answer = -1 mark.\n", name);

    for (i = 1; i <= TOTAL_QUESTIONS; i++)
    {
        showQuestion(i);

        printf("Your answer: ");
        scanf(" %c", &answer);

        if (answer >= 'a' && answer <= 'd')
            answer = answer - 32;

        while (answer < 'A' || answer > 'D')
        {
            printf("Invalid! Please type A, B, C or D: ");
            scanf(" %c", &answer);
            if (answer >= 'a' && answer <= 'd')
                answer = answer - 32;
        }

        if (answer == correctAnswer[i - 1])
        {
            printf("Correct! +4\n");
            correct++;
            score = score + 4;
        }
        else
        {
            printf("Wrong! The correct answer is %c. -1\n", correctAnswer[i - 1]);
            wrong++;
            score = score - 1;
        }
    }

    if (score > 0)
        percentage = (float) score / MAX_SCORE * 100;
    else
        percentage = 0;

    printf("\n========== SCORE REPORT ==========\n");
    printf("Name       : %s\n", name);
    printf("Correct    : %d\n", correct);
    printf("Wrong      : %d\n", wrong);
    printf("Score      : %d / %d\n", score, MAX_SCORE);
    printf("Percentage : %.2f%%\n", percentage);
    printf("Category   : ");
    showCategory(percentage);
    printf("\n==================================\n");


    for (i = 0; name[i] != '\0'; i++)
        names[playerCount][i] = name[i];
    names[playerCount][i] = '\0';
    scores[playerCount] = score;
    playerCount++;
}


void showScoreboard()
{
    int i, topIndex = 0;

    if (playerCount == 0)
    {
        printf("\nNo players yet. Play the quiz first!\n");
        return;
    }

    printf("\n========== SCOREBOARD ==========\n");
    printf("No.  Name              Score\n");
    printf("--------------------------------\n");

    for (i = 0; i < playerCount; i++)
    {
        printf("%-4d %-17s %d\n", i + 1, names[i], scores[i]);

        if (scores[i] > scores[topIndex])
            topIndex = i;
    }

    printf("--------------------------------\n");
    printf("Topper: %s with %d marks\n", names[topIndex], scores[topIndex]);
}


void showRules()
{
    printf("\n========== RULES ==========\n");
    printf("1. The quiz has %d questions.\n", TOTAL_QUESTIONS);
    printf("2. Correct answer = +4 marks.\n");
    printf("3. Wrong answer   = -1 mark.\n");
    printf("4. Maximum score  = %d marks.\n", MAX_SCORE);
    printf("5. Type A, B, C or D to answer.\n");
}


int main()
{
    char choice;

    printf("*** QUIZ AND SCORE MANAGEMENT SYSTEM ***\n");

    do
    {
        printf("\n------- MAIN MENU -------\n");
        printf("1. Start Quiz\n");
        printf("2. View Rules\n");
        printf("3. View Scoreboard\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice)
        {
            case '1':
                startQuiz();
                break;
            case '2':
                showRules();
                break;
            case '3':
                showScoreboard();
                break;
            case '4':
                printf("\nThank you for playing. Goodbye!\n");
                break;
            default:
                printf("\nInvalid choice! Please enter 1, 2, 3 or 4.\n");
        }
    } while (choice != '4');

    return 0;
}
