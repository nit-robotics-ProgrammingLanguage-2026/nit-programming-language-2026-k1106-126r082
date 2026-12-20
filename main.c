
#include <stdio.h>

int main(void)
{
    int input;
    int number;
    float first_value, second_value;
    int found = 0;

    if (scanf("%d", &input) != 1)
        return 0;

    FILE *file = fopen("sample.csv", "r");

    if (file == NULL)
    {
        printf("NG\n");
        return 0;
    }

    // CSVファイルからデータを順番に読み込む
    while (fscanf(file, " %d,%f,%f",
                  &number, &first_value, &second_value) == 3)
    {
        if (number == input)
        {
            printf("%.2f\n", first_value);
            found = 1;
            break;
        }
    }

    fclose(file);

    // 該当するデータがない場合
    if (!found)
        printf("NG\n");

    return 0;
}
