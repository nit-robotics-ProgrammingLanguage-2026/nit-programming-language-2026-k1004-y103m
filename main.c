#include <stdio.h>
 
int main(void)
{
    int matrix[3][3];
    int *head_ptr = &matrix[0][0];
    int input_index;
 
    /* 入力された9個の整数を行優先のメモリ配置で順次読み込む */
    for (input_index = 0; input_index < 9; input_index++)
    {
        scanf("%d", head_ptr + input_index);
    }
 
    int output_row;
    int output_col;
 
    /* ポインタのオフセット計算で列方向から順に参照し、転置行列として3x3出力する */
    for (output_row = 0; output_row < 3; output_row++)
    {
        for (output_col = 0; output_col < 3; output_col++)
        {
            printf("%d", *(head_ptr + output_col * 3 + output_row));
            if (output_col < 2)
            {
                printf(" ");
            }
        }
        printf("\n");
    }
 
    return 0;
}
