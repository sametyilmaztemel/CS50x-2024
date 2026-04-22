/**
 * runoff.c — CS50x 2023 Week 3
 *
 * Simulates a ranked-choice (runoff) voting system.
 * Voters rank candidates by preference. If no majority winner,
 * eliminate the candidate with fewest top-choice votes and redistribute.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX_VOTERS 100
#define MAX_CANDIDATES 9

typedef struct
{
    char name[50];
    int votes;
    bool eliminated;
} candidate;

int preferences[MAX_VOTERS][MAX_CANDIDATES];
candidate candidates[MAX_CANDIDATES];
int voter_count, candidate_count;

void tabulate(void);
bool print_winner(void);
int find_min(void);
bool is_tie(int min);
void eliminate(int min);

int main(int argc, char *argv[])
{
    if (argc < 2 || argc > MAX_CANDIDATES + 1)
    {
        printf("Usage: ./runoff candidate1 candidate2 ...\n");
        return 1;
    }

    candidate_count = argc - 1;
    for (int i = 0; i < candidate_count; i++)
    {
        strcpy(candidates[i].name, argv[i + 1]);
        candidates[i].votes = 0;
        candidates[i].eliminated = false;
    }

    printf("Number of voters: ");
    scanf("%d", &voter_count);

    // Get ranked preferences from each voter
    for (int i = 0; i < voter_count; i++)
    {
        for (int j = 0; j < candidate_count; j++)
        {
            char name[50];
            printf("Rank %d for voter %d: ", j + 1, i + 1);
            scanf("%s", name);

            for (int k = 0; k < candidate_count; k++)
            {
                if (strcmp(candidates[k].name, name) == 0)
                {
                    preferences[i][j] = k;
                    break;
                }
            }
        }
    }

    // Run election rounds
    while (true)
    {
        tabulate();

        if (print_winner())
            break;

        int min = find_min();
        bool tie = is_tie(min);

        if (tie)
        {
            for (int i = 0; i < candidate_count; i++)
                if (!candidates[i].eliminated)
                    printf("Tie: %s\n", candidates[i].name);
            break;
        }

        eliminate(min);
    }
}

void tabulate(void)
{
    // Reset votes
    for (int i = 0; i < candidate_count; i++)
        candidates[i].votes = 0;

    // Count each voter's top non-eliminated preference
    for (int i = 0; i < voter_count; i++)
    {
        for (int j = 0; j < candidate_count; j++)
        {
            int c = preferences[i][j];
            if (!candidates[c].eliminated)
            {
                candidates[c].votes++;
                break;
            }
        }
    }
}

bool print_winner(void)
{
    int majority = voter_count / 2 + 1;
    for (int i = 0; i < candidate_count; i++)
    {
        if (candidates[i].votes >= majority)
        {
            printf("Winner: %s\n", candidates[i].name);
            return true;
        }
    }
    return false;
}

int find_min(void)
{
    int min = voter_count;
    for (int i = 0; i < candidate_count; i++)
        if (!candidates[i].eliminated && candidates[i].votes < min)
            min = candidates[i].votes;
    return min;
}

bool is_tie(int min)
{
    for (int i = 0; i < candidate_count; i++)
        if (!candidates[i].eliminated && candidates[i].votes != min)
            return false;
    return true;
}

void eliminate(int min)
{
    for (int i = 0; i < candidate_count; i++)
        if (candidates[i].votes == min)
            candidates[i].eliminated = true;
}
