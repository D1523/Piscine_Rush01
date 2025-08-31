int count_visible_row_left(int row, int board[4][4]);
int count_visible_row_right(int row, int board[4][4]);
int count_visible_col_top(int col, int board[4][4]);
int count_visible_col_bottom(int col, int board[4][4]);

int check_views_partial(int row, int col, int board[4][4], int views[16])
{
    int i;
    int filled;

    // Satır kontrolü
    filled = 1;
    for (i = 0; i < 4; i++)
    {
        if (board[row][i] == 0)
        {
            filled = 0;
            break;
        }
    }
    if (filled)
    {
        if (count_visible_row_left(row, board) != views[8 + row])
            return 0;
        if (count_visible_row_right(row, board) != views[12 + row])
            return 0;
    }

    // Sütun kontrolü
    filled = 1;
    for (i = 0; i < 4; i++)
    {
        if (board[i][col] == 0)
        {
            filled = 0;
            break;
        }
    }
    if (filled)
    {
        if (count_visible_col_top(col, board) != views[col])
            return 0;
        if (count_visible_col_bottom(col, board) != views[4 + col])
            return 0;
    }

    return 1;
}