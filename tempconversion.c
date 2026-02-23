#include <stdio.h>

float celsius_to_fahrenheit(float celsius)          // Converts Celsius to Fahrenheit
{
    return ( ( 9.0 / 5.0 ) * celsius ) + 32.0;
}
float fahrenheit_to_celsius(float fahrenheit)       // Converts Fahrenheit to Celsius
{
    return ( 5.0 / 9.0 ) * ( fahrenheit - 32.0 );
}
float celsius_to_kelvin(float celsius)              // Converts Celsius to Kelvin
{
    return celsius + 273.15;
}
float kelvin_to_celsius(float kelvin)               // Converts Kelvin to Celsius
{
    return kelvin - 273.15;
}

// Categorizes the temperature based on the Celsius value from the lab's categories and prints out a Weather Advisory message.
void categorize_temperature(float celsius)
{
    if ( celsius < 0 )
    {
        printf( "Freezing!\nWeather Advisory: Wear multiple layers.\n" );
    }
    else if ( celsius < 10 )
    {
        printf( "Cold!\nWeather Advisory: Wear a jacket.\n");
    }
    else if (celsius < 25)
    {
        printf( "Comfortable!\nWeather Advisory: Enjoy the weather.\n" );
    }
    else if ( celsius <= 35 )
    {
        printf( "Hot!\nWeather Advisory: Stay hydrated.\n" );
    }
    else
    {
        printf( "Extreme Heat!\nWeather Advisory: Stay cool indoors.\n" );
    }
}

int main()
{
    while(1)    // While loop so we can keep looping until user stops the program
    {
        float temp;     // Stores the user's inputed temperature
        int from, to;   // Stores input & convert scale
        char again;     // Stores user's choice to continue looping

        printf( "Enter temperature value: " );
        scanf( "%f", &temp );

        printf("Choose the current scale (1) Celsius, (2) Fahrenheit, (3) Kelvin: ");
        scanf("%d", &from);

        printf("Convert to (1) Celsius, (2) Fahrenheit, (3) Kelvin: ");
        scanf("%d", &to);

        if ( from < 1 || from > 3 || to < 1 || to > 3 ) // Outputs an error message if invalid input, jumps code to ask_again to continue loop
        {
            printf( "Error! Invalid scale choice.\n" );
            goto ask_again;
        }

        if ( from == to)    // Outputs error message if same conversion choices, jumps code to ask_again to continue loop
        {
            printf( "Invalid conversion choices! Input and Conversion scales are the same.\n");
            goto ask_again;
        }

        if ( from == 3 && temp < 0 )    // Outputs error message if Kelvin is negative, jumps code to ask_again to continue loop
        {
            printf( "Invalid temperature! Kelvin cannot be negative.\n" );
            goto ask_again;
        }

        // The if-elif-else statements converts the user's input into celsius. If the user said it's already in Celsius (1), we change their
        // input into temp. If they said it's from Fahrenheit (2), we call the Fahrenheit to Celsius function, and our else means the input
        // was in Kelvin so we call the Kelvin to Celsius function to turn our temp into Celsius.
        float celsius;
        if ( from == 1 )
        {
            celsius = temp;
        }
        else if (from == 2)
        {
            celsius = fahrenheit_to_celsius(temp);
        }
        else
        {
            celsius = kelvin_to_celsius(temp);
        }

        // The if-elif-else statements converts the now Celsius temp into the conversion the user asks for. So if they asked for Celsius (1)
        // we just change our result value to the celsius value and print out the converted temp. If they asked for Fahrenheit (2), we call
        // the Celsius to Fahrenheit function, and our else means the user wants us to convert to Kelvin so we call the Celsius to Kelvin
        // function; with both functions outputting the converted temperature of their respective temperatures.
        float result;
        if ( to == 1 )
        {
            result = celsius;
            printf( "\nConverted temperature: %.2f°C\n", result );
        }
        else if ( to == 2 )
        {
            result = celsius_to_fahrenheit(celsius);
            printf( "\nConverted temperature: %.2f°F\n", result );
        }
        else
        {
            result = celsius_to_kelvin(celsius);
            printf( "\nConverted temperature: %.2fK\n", result );
        }

        // We call the categorize temperature function to output the category and the weather advisory of our temperature. Categorization
        // is based on the celsius value which we converted all of our inputs to earlier.
        printf("Temperature category: ");
        categorize_temperature( celsius );

        // Asks the user if they would like to make another temperature conversion, if the user doesn't enter Y/y the program will stop.
        ask_again:
            printf( "\nWould you like to make another conversion? (Y/N): " );
            scanf ( " %c", &again );

        if( again != 'Y' && again != 'y' )
        {
            break;
        }

        printf( "\n" );
    }

    return 0;
}
