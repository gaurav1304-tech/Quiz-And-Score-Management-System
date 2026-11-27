# Quiz and Score Management System

**C Programming Mini Hackathon – Problem 10**

## 1. Problem Statement
Build a command-line quiz application that presents multiple-choice questions and calculates the participant's score.

## 2. Team Details
| Field | Details |
| --- | --- |
| Batch | Batch 01 *(update)* |
| Team No. | Team 01 *(update)* |
| Member 1 | Gaurav Chauhan (SAP ID: 590037024) |
| Member 2 | *(add name and SAP ID)* |
| Member 3 | *(add name and SAP ID)* |

## 3. Objectives
- Apply basic C concepts (variables, `if/else`, `switch`, loops, arrays, functions) to a real problem.
- Build a simple, menu-driven program with correct logic and input validation.
- Practise teamwork, debugging and GitHub submission.

## 4. Features
- Menu: **Start Quiz / View Rules / View Scoreboard / Exit**.
- **5 questions**, each with 4 options (A–D) and one correct answer.
- Questions are shown one by one. Small letters (a–d) are accepted too.
- **Marking:** +4 for a correct answer, −1 for a wrong answer. Maximum score = 20.
- **Score report:** correct answers, wrong answers, score, percentage and performance category.
- **Scoreboard:** remembers up to 10 players and shows the topper.
- **Input validation:** a wrong menu choice or an answer other than A–D is rejected and asked again.

### Performance categories
| Percentage | Category |
| --- | --- |
| 90 % and above | Excellent |
| 70 % to 89.99 % | Very Good |
| 50 % to 69.99 % | Good |
| 35 % to 49.99 % | Average |
| Below 35 % | Needs Improvement |

*If negative marking makes the score negative, the percentage is shown as 0 %.*

## 5. Algorithm (Pseudocode)
```
START
  repeat
     show menu and read choice
     if choice is 1  -> startQuiz()
     if choice is 2  -> showRules()
     if choice is 3  -> showScoreboard()
     if choice is 4  -> print goodbye
     otherwise       -> print "Invalid choice"
  until choice is 4
END

startQuiz():
  read player name
  correct = 0, wrong = 0, score = 0
  for each question 1 to 5
      show question and options
      read answer (keep asking until it is A, B, C or D)
      if answer is correct
          correct = correct + 1, score = score + 4
      else
          wrong = wrong + 1, score = score - 1
  percentage = score / 20 * 100   (0 if score is negative)
  show score report with category
  save name and score on the scoreboard

showScoreboard():
  if no players -> print message
  else print every player and find the highest score (topper)
```
The flowchart is in [`flowchart.png`](flowchart.png).

## 6. C Programming Concepts Used
| Concept | Where used |
| --- | --- |
| Variables and `#define` constants | Marks, number of questions, limits |
| Operators | Scoring, percentage, small-to-capital letter |
| `if / else if / else` | Checking answers, deciding the category |
| `switch` | Main menu, printing each question |
| Loops (`for`, `while`, `do-while`) | Question loop, re-asking invalid input, menu loop |
| Arrays | Correct answers, player names and scores |
| Strings | Storing player names |
| Functions | `showQuestion`, `showCategory`, `startQuiz`, `showScoreboard`, `showRules` |

## 7. How to Compile and Run
```bash
gcc quiz_score_management.c -o quiz
./quiz            # Linux / macOS
quiz.exe          # Windows (MinGW)
```

## 8. Sample Test Cases
Answer key: **B C B C C**

| # | Test case | Input (summary) | Expected output | Actual output | Result |
| --- | --- | --- | --- | --- | --- |
| 1 | All correct | `Aarav`, B C B C C | 20/20, 100 %, Excellent | 20/20, 100.00 %, Excellent | Pass |
| 2 | Mixed answers | `Riya`, B A b D c | 3 correct, 2 wrong → 10/20, 50 %, Good | 10/20, 50.00 %, Good | Pass |
| 3 | All wrong (boundary) | `Sam`, A A A A A | Score −5, percentage 0 %, Needs Improvement | −5/20, 0.00 %, Needs Improvement | Pass |
| 4 | Invalid menu choice | `9`, `x` | "Invalid choice" message, menu shown again | Same | Pass |
| 5 | Invalid answer | `Z`, `5` during a question | "Invalid! Please type A, B, C or D", asked again | Same | Pass |
| 6 | Small-letter answer | `b`, `c` | Accepted as B, C | Accepted | Pass |
| 7 | Scoreboard with no players | Menu option 3 first | "No players yet." | Same | Pass |
| 8 | Two players | Aarav (20), Riya (10) | Both listed, topper = Aarav | Same | Pass |

Screenshots: [`sample_output.png`](screenshots/sample_output.png), [`score_report.png`](screenshots/score_report.png), [`scoreboard.png`](screenshots/scoreboard.png) and [`invalid_input_test.png`](screenshots/invalid_input_test.png). Test inputs and outputs are in the [`tests/`](tests) folder.

## 9. Repository Structure
```
Batch01_Team01_QuizScoreManagement/
├── README.md
├── quiz_score_management.c
├── presentation.pptx
├── flowchart.png
├── tests/
└── screenshots/
    ├── sample_output.png
    ├── score_report.png
    ├── scoreboard.png
    └── invalid_input_test.png
```

## 10. Possible Improvements
More questions, random question order, saving scores in a file, a timer for each question.
