#include <stdio.h>
#include "feedback-module.h"

struct Feedback
{
    char name[50];
    int rating;
    char comment[200];
};

void submitFeedback()
{
    struct Feedback fb;

    getchar();

    printf("\nEnter your name: ");
    fgets(fb.name, sizeof(fb.name), stdin);

    do
{
    printf("Enter rating (1-5): ");
    scanf("%d", &fb.rating);

    if(fb.rating < 1 || fb.rating > 5)
    {
        printf("Invalid rating! Please enter a value between 1 and 5.\n");
    }

} while(fb.rating < 1 || fb.rating > 5);

    getchar();

    printf("Enter comment: ");
    fgets(fb.comment, sizeof(fb.comment), stdin);

FILE *fp;

fp = fopen("feedback.dat", "ab");

if(fp == NULL)
{
    printf("Error opening file.\n");
    return;
}

fwrite(&fb, sizeof(fb), 1, fp);

fclose(fp);

    printf("\nFeedback Received!\n");

    printf("\n----- FEEDBACK SUMMARY -----\n");
    printf("Name: %s", fb.name);
    printf("Rating: %d/5\n", fb.rating);
    printf("Comment: %s\n", fb.comment);
}

void viewFeedback()
{
    struct Feedback fb;

    FILE *fp;

    fp = fopen("feedback.dat", "rb");

    if(fp == NULL)
    {
        printf("No feedback found.\n");
        return;
    }

    printf("\n=================================\n");
    printf("      CUSTOMER FEEDBACKS\n");
    printf("=================================\n");

    while(fread(&fb, sizeof(fb), 1, fp))
    {
        printf("\nName: %s", fb.name);
        printf("Rating: %d/5\n", fb.rating);
        printf("Comment: %s\n", fb.comment);

        printf("---------------------------------\n");
    }

    fclose(fp);
    
}
void feedbackStatistics()
{
    struct Feedback fb;

    FILE *fp;

    int totalFeedback = 0;
    int totalRating = 0;

    fp = fopen("feedback.dat", "rb");

    if(fp == NULL)
    {
        printf("\nNo feedback found.\n");
        return;
    }

    while(fread(&fb, sizeof(fb), 1, fp))
    {
        totalFeedback++;
        totalRating += fb.rating;
    }

    fclose(fp);

    printf("\n=================================\n");
    printf("      FEEDBACK STATISTICS\n");
    printf("=================================\n");

    printf("Total Feedback Entries: %d\n", totalFeedback);

    if(totalFeedback > 0)
    {
        float average =
            (float)totalRating / totalFeedback;

        printf("Average Rating: %.2f/5\n", average);
    }
}
