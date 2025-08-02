#include <cs50.h> // requires cs50's custom library for user input. will only work with that
#include <stdio.h>

int ask_height(void);
void print_row(int row, int height, int gap);
void print_blank(int blank);
void print_filled(int filled);

int main(void)
{
    const int gap = 2;
    int h = ask_height();

    for (int row = 1; row <= h; row++)
    {
        print_row(row, h, gap);
    }
}

int ask_height(void)
{
    int h;

    do
    {
        h = get_int("Height: ");
    }
    while (h < 1);

    return h;
}

void print_row(int row, int height, int gap)
{
    int blank = height - row;
    int filled = row;

    // print left half

    print_blank(blank);
    print_filled(filled);

    // print gap
    print_blank(gap);

    // print right half
    print_filled(filled);

    printf("\n");
}

void print_blank(int blank)
{
    for (int i = 1; i <= blank; i++)
    {
        printf(" ");
    }
}

void print_filled(int filled)
{
    for (int i = 1; i <= filled; i++)
    {
        printf("#");
    }
}