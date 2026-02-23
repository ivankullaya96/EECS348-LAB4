#include <stdio.h>

int main()
{
    int score;  // Stores the user's score input

    while (1)   // While loop so we can keep looping until user stops the program
    {
        printf( "\nEnter 0 or 1 to STOP\nEnter the NFL score: " );
        scanf( "%d", &score );

        if ( score == 0 || score == 1 ) // Stops looping when user enter's 0 or 1
        {
            break;
        }
        if ( score < 0 )    // Outputs error message when user input's a negative number 
        {
            printf( "Error! Cannot score negative points!\n" );
            continue;
        }

        printf( "\nPossible combinations of scoring plays if a team's score is %d:\n", score );

        // These for loops tries every possible combination of scoring plays based on the user's score input, giving us our range/condition.
        // We first try every possible combination of 8-point touchdowns (TD+2pt conv.) as that's the highest scoring play. We then for loop
        // downwards from the scoring play points and try a 7-point touchdowns (TD+PAT), so on and so forth until we get to our total points
        // scored from TDs & FGs. We subtract the total points scored from TDs/FGs minus the total score points to get the points remaining,
        // which are our safety points. So we check if safety points aren't negative and are divisible by 2 (score of a safety), and if it's
        // true we calculate the number of safeties scored based on the remaining points and print out the combination of a valid condition
        // of the score breakdown. The loop continues until we hit all score combinations of the particular score inputted by the user.  
        for ( int td2 = 0; td2 * 8 <= score; td2++ )
        {
            for ( int td1 = 0; ( td1 * 7 ) + ( td2 * 8 ) <= score; td1++ )
            {
                for ( int td = 0; ( td * 6 ) + ( td1 * 7 ) + ( td2 * 8 ) <= score; td++ )
                {
                    for ( int fg = 0; ( fg * 3 ) + ( td * 6 ) + ( td1 * 7 ) + ( td2 * 8 ) <= score; fg++ )
                    {

                        int total_points = ( td2 * 8 ) + ( td1 * 7 ) + ( td * 6 ) + ( fg * 3 );
                        int safety_points = score - total_points;

                        if ( safety_points >= 0 && safety_points % 2 == 0 )
                        {
                            int safety = safety_points / 2;
                            printf( "%d TD+2pt, %d TD+FG, %d TD, %d FG, %d Safety\n", td2, td1, td, fg, safety );
                        }
                    }
                }
            }
        }

        printf( "\n" );
    }

    return 0;
}
