int count_visible_row_left(int row, int board[4][4]);
int count_visible_row_right(int row, int board[4][4]);
int count_visible_col_top(int col, int board[4][4]);
int count_visible_col_bottom(int col, int board[4][4]);

int check_views(int board[4][4], int views[16])
{
    for (int i = 0; i < 4; i++)
    {
        // Satırlar: soldan ve sağdan
        if (count_visible_row_left(i, board) != views[8 + i])
            return 0;
        if (count_visible_row_right(i, board) != views[12 + i])
            return 0;

        // Sütunlar: üstten ve alttan
        if (count_visible_col_top(i, board) != views[i])
            return 0;
        if (count_visible_col_bottom(i, board) != views[4 + i])
            return 0;
    }
    return 1;
}