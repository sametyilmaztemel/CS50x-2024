/**
 * tideman.c — CS50x 2023 Week 3
 *
 * Implements the Tideman (ranked pairs) voting algorithm.
 * Creates a directed graph of pairwise preferences, then locks in
 * the strongest preferences without creating cycles.
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define MAX_CANDIDATES 9

typedef struct
{
    int winner;
    int loser;
    int strength;
} pair;

char candidates[MAX_CANDIDATES][50];
int preferences[MAX_CANDIDATES][MAX_CANDIDATES];
pair pairs[MAX_CANDIDATES * (MAX_CANDIDATES - 1) / 2];
bool locked[MAX_CANDIDATES][MAX_CANDIDATES];
int pair_count, candidate_count;

bool creates_cycle(int winner, int loser);

int main(int argc, char *argv[])
{
    if (argc < 2 || argc > MAX_CANDIDATES + 1)
    {
        printf("Usage: ./tideman candidate1 candidate2 ...\n");
        return 1;
    }

    candidate_count = argc - 1;
    for (int i = 0; i < candidate_count; i++)
        strcpy(candidates[i], argv[i + 1]);

    // Initialize locked graph
    for (int i = 0; i < candidate_count; i++)
        for (int j = 0; j < candidate_count; j++)
            locked[i][j] = false;

    int voters;
    printf("Number of voters: ");
    scanf("%d", &voters);

    // Record preferences
    for (int i = 0; i < voters; i++)
    {
        int ranks[candidate_count];
        for (int j = 0; j < candidate_count; j++)
        {
            char name[50];
            printf("Rank %d: ", j + 1);
            scanf("%s", name);
            for (int k = 0; k < candidate_count; k++)
                if (strcmp(candidates[k], name) == 0)
                    ranks[j] = k;
        }

        // Update pairwise preferences
        for (int j = 0; j < candidate_count; j++)
            for (int k = j + 1; k < candidate_count; k++)
                preferences[ranks[j]][ranks[k]]++;
    }

    // Record pairs
    pair_count = 0;
    for (int i = 0; i < candidate_count; i++)
    {
        for (int j = 0; j < candidate_count; j++)
        {
            if (i != j && preferences[i][j] > preferences[j][i])
            {
                pairs[pair_count].winner = i;
                pairs[pair_count].loser = j;
                pairs[pair_count].strength = preferences[i][j] - preferences[j][i];
                pair_count++;
            }
        }
    }

    // Sort pairs by strength (descending) — simple bubble sort
    for (int i = 0; i < pair_count - 1; i++)
        for (int j = 0; j < pair_count - i - 1; j++)
            if (pairs[j].strength < pairs[j + 1].strength)
            {
                pair temp = pairs[j];
                pairs[j] = pairs[j + 1];
                pairs[j + 1] = temp;
            }

    // Lock pairs (skip if creates cycle)
    for (int i = 0; i < pair_count; i++)
        if (!creates_cycle(pairs[i].winner, pairs[i].loser))
            locked[pairs[i].winner][pairs[i].loser] = true;

    // Find winner (candidate with no locked edges pointing to them)
    for (int i = 0; i < candidate_count; i++)
    {
        bool is_source = true;
        for (int j = 0; j < candidate_count; j++)
            if (locked[j][i]) is_source = false;
        if (is_source)
            printf("Winner: %s\n", candidates[i]);
    }
}

bool creates_cycle(int winner, int loser)
{
    // Check if there's a path from loser back to winner
    if (winner == loser) return true;
    for (int i = 0; i < candidate_count; i++)
        if (locked[loser][i] && creates_cycle(winner, i))
            return true;
    return false;
}
