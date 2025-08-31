int is_valid_placement(int row, int col, int num, int board[4][4])
{
    int i;

    // Check the row for duplicates
    for (i = 0; i < 4; i++)
    {
        if (board[row][i] == num)
            return 0;
    }

    // Check the column for duplicates
    for (i = 0; i < 4; i++)
    {
        if (board[i][col] == num)
            return 0;
    }

    return 1; // No duplicates found, placement is valid
}