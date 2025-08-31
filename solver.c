int is_valid_placement(int row, int col, int num, int board[4][4]);
int check_views(int board[4][4], int views[16]);
int check_views_partial(int row, int col, int board[4][4], int views[16]);

int Solve(int row, int col, int board[4][4], int views[16])
{
    if (row == 4)
    {
        return check_views(board, views);
    }
    
    if (col == 4)
    {
        return Solve(row + 1, 0, board, views);
    }

    for (int num = 1; num <= 4; num++)
    {
        if (is_valid_placement(row, col, num, board))
        {
            board[row][col] = num;
            if (check_views_partial(row, col, board, views))
            {
                if (Solve(row, col + 1, board, views))
                {
                    return 1;
                }
            }
            board[row][col] = 0; // Backtrack
        }
    }
    return 0; // Trigger backtracking
}
