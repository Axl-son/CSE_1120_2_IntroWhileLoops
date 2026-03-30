#include <stdio.h>

void SkipCount(); //skip counts by 3 for a set amount of numbers
void EvenOrOdd(); //checks if number is even or odd
void PocketChange(); //checks if pocket change is equal to or greater than $5.00

// - - - - - - - - - - - - - - - - - - - -

int main(void)
{
    int Algorithm = 0;
    printf("- - - - - - - - - -");
    printf("\nSelect An Algorithm");
    printf("\n    [1] - Skip Count By 3");
    printf("\n    [2] - Even Or Odd");
    printf("\n    [3] - Pocket Change");

    selector:
        printf("\n\n Selected Algorithm : ");
        scanf(" %d", &Algorithm); fflush(stdin); //get input, then flush (to stop numbers messing up the code)

        switch (Algorithm) {
            case 1:
                SkipCount();
                break;
            case 2:
                EvenOrOdd();
                break;
            case 3:
                PocketChange();
                break;
            default:
                printf("    %d Is Not A Valid Algorithm, Try Again!", Algorithm);
                Algorithm = 0;
                goto selector; // if input is not valid, retry the selection
        }
}

// - - - - - - - - - -

void SkipCount()
{
    int initNum = 0, desiNums = 0, skipped = 0;

    printf("\n- - - - - - - - - -");
    printf("\n    Welcome To The Skip Counter!\n\n");
    printf("Select The Starting Number : "); scanf(" %d", &initNum); fflush(stdin);
    printf("Select The Amount Of Skips : "); scanf(" %d", &desiNums); fflush(stdin);

    while (desiNums == 0) {
        printf("0 Times? Really? Select Another Number : ");
        scanf(" %d", &desiNums); fflush(stdin);
    }

    printf("\n%d Is Followed By :", initNum);

    int addNum = initNum; // number that is skipped with
    while (skipped != desiNums) {

        if (desiNums > 0) {
            addNum += 3;
            skipped++;
        }
        else {
            addNum -= 3;
            skipped--;
        }

        printf(" %d", addNum);
    }
    printf("\n");
}


void EvenOrOdd()
{
    int input = 0, attempts = 0; // current number | amount of times player made an attempt

    printf("\n- - - - - - - - - -");
    printf("\n    Welcome To The Even Checker!\n\n");

    while (attempts < 10) {

        if (attempts == -1)
            break;

        printf("\nSelect A Number :"); scanf(" %d", &input); fflush(stdin);

        if (input%2 != 0) {
            printf("    %d Is Not Even, Try Again!", input);
            attempts++;

            if (attempts == 10) {
                printf(" You Made Too Many Incorrect Guesses, You're On Your Own Now.");
            }
        }
        else {

            if (attempts == 0) {

                printf("    %d Is An Even Number, You Did It First Try!", input);
            }
            else {
                printf("    %d Is An Even Number... Only Took You ", input);

                if (attempts == 1) {
                    printf("A Single Try!");
                }
                else {
                    printf("%d Tries...", attempts);
                }
            }

            attempts = -1;
        }
    }


}


void PocketChange()
{
    int insCents = 0;
    float totCents = 0;

    printf("\n- - - - - - - - - -");
    printf("\n    Welcome To $5 Dollar Checker!\n");

    while (totCents < 5.00) {

        printf("\n\n Insert Some Cents :"); scanf(" %d", &insCents); fflush(stdin);
        totCents += (float)insCents/100;

        if (totCents < 5) {

            printf("Your Total Is Now $%.2f", totCents);
        }
        else if (totCents == 5){
            printf("Your Total Is Now $%.2f, Right On The Dot!", totCents);
        }
        else {
            printf("$%.2f! You're Over Budget!", totCents);
        }
    }
}