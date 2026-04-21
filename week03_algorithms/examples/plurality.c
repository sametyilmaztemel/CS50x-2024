/**
 * plurality.c — CS50x 2023 Week 3
 *
 * Simulates a simple plurality election.
 * The candidate with the most votes wins.
 */

#include <stdio.h>
#include <string.h>

#define MAX_CANDIDATES 9
#define MAX_NAME 50

typedef struct
{
    char name[MAX_NAME];
    int votes;
} candidate;

candidate candidates[MAX_CANDIDATES];
int candidate_count;

int main(int argc, char *argv[])
{
    if (argc < 2 || argc > MAX_CANDIDATES + 1)
    {
        printf("Usage: ./plurality candidate1 candidate2 ...\n");
        return 1;
    }

    candidate_count = argc - 1;
    for (int i = 0; i < candidate_count; i++)
    {
        strcpy(candidates[i].name, argv[i + 1]);
        candidates[i].votes = 0;
    }

    int voters;
    printf("Number of voters: ");
    scanf("%d", &voters);

    for (int i = 0; i < voters; i++)
    {
        char name[MAX_NAME];
        printf("Vote: ");
        scanf("%s", name);

        // Find candidate and increment vote
        for (int j = 0; j < candidate_count; j++)
        {
            if (strcmp(candidates[j].name, name) == 0)
            {
                candidates[j].votes++;
                break;
            }
        }
    }

    // Find max votes
    int max_votes = 0;
    for (int i = 0; i < candidate_count; i++)
        if (candidates[i].votes > max_votes)
            max_votes = candidates[i].votes;

    // Print all winners (handles ties)
    for (int i = 0; i < candidate_count; i++)
        if (candidates[i].votes == max_votes)
            printf("%s\n", candidates[i].name);
}
