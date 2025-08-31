#include <stdio.h>
#include <unistd.h>

int parse_input(char *arg, int views[16]);
int Solve(int row, int col, int board[4][4], int views[16]);

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putnbr(int n)
{
    ft_putchar(n + '0'); // 1–4 arası sayılar için yeterli
}

void print_board(int board[4][4])
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            ft_putnbr(board[i][j]);
            if (j < 3)
                ft_putchar(' ');
        }
        ft_putchar('\n');
    }
}

void ft_bzero(int board[4][4])
{
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++)
            board[i][j] = 0;
}

int main(int argc, char **argv)
{
    int board[4][4];
    int views[16];

    // parse_input kontrolü
    if (argc != 2 || parse_input(argv[1], views) == 0)
    {
        write(1, "Error\n", 6);
        return 1;
    }

    // Board sıfırla
    ft_bzero(board);

    // Solve ve board basımı
    if (!Solve(0, 0, board, views))
        write(1, "Error\n", 6);
    else
        print_board(board);

    return 0;
}