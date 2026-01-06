# CSCI 208 Week 4 Lab

Complete the following code.  Your `Team` class will store the wins and losses for a team then be able to compute the win percentage. and report about it.  Your job is to complete the `Team.h` and `Team.cc` files to accomplisht his.  The `main.cc` file is already written for you.  For class member function `CalcWinPercentage()`, the formula is:
`wins / (wins + losses)`. **Note:** *Use casting to prevent integer division.*

For class member function `PrintRecord`, output the win percentage of the team with two digits after the decimal point and whether the team has a winning or losing average. A team has a winning average if the win percentage is 0.5 or greater.

Suppose the input is `2 Dortmond 10 5 Bayern 7 8`.  That is the Dortmond has 10 wins and 5 losses, and the Bayern team has 7 wins and 8 losses.  Then the output would be:
```
Win percentage: 0.67 (Team Dortmond has a winning average)
Win percentage: 0.47 (Team Bayern has a losing average)
```


## Building and Running the Program on Hopper
To perform this work, you will have to:
1.  Log into `hopper.winthrop.edu` from your laptop using `ssh` or `PuTTy`
2.  Clone the project onto hopper using `git clone` *project URL*
3.  Change into the project directory: `cd ` *project directory name*
4.  Building using `make`
5.  Run by typing the name of the executable:  `./lab4-main.exe`

Note that you can automate testing the input in the `input.txt` file with:
```
./lab4-main.exe < input.txt
```

## How and What to Submit
Submission will happen via this GitHub respository.  So you'll need to make sure you *add* all necessary files , and you will also need to make sure your code is committed and pushed to GitHub *before* the submission due date.  When you are ready for me to grade, please *also* submit something in the BlackBoard assignment to indicate that you are done so I know which commit to grade.

Here are the files that should be present in your repository:
* Your C++ source files
* A `Makefile` that builds your program

**Do not** include object files or your binary executable in the repository.