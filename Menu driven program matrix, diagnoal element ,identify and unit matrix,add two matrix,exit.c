#include <stdio.h>
int display_matrix(int matrix[10][10], int row, int col)
{
  printf("Matrix : ");
  for (int i = 0; i < row; i++)
  {
    for (int j = 0; j < col; j++)
    {
      printf("the matrix where : ", matrix[i][j]);
    }
    printf("\n");
  }
}
int finding_diagonal(int matrix[10][10], int row, int col)
{
  if (row != col)
  {
    printf("The diagonal can't be found due to not same row and coloum in an matrix |!!~|");
    return;
  }
  printf("Diagonal Element :");
  {
    for (int i = 0; i < row; i++)
      for (int j = 0; j < col; j++)
      {
        {
          printf("%d", matrix[i][j]);
        }
        printf("\n");
      }
  }
  void identify_unit(int matrix[10][10], int row, int col)
  {
    if (row != col)
    {
      printf("The diagonal can't be found due to not same row and coloum in an matrix |!!~|");
      return;
    }
    int identity = 1;
    for (int i = 0; i < row; i++)
    {
      for (int j = 0; j < col; j++)
      {
        if (i == j && matrix[i][j] != 1)
        {
          identity = 0;
          break;
        }
        else if (i != j && matrix[i][j] != 0)
        {
          identity = 0;
        }
      }
    }
  }
  if (identity == 1)
  {
    printf("The matrix is unit : \n");
  }
  else
  {
    printf("the matrix is not unit : \n");
  }

  int main()
  {

    return 0;
  }