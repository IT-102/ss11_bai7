#include <stdio.h>
int snt(int n)
{
    int check = 0;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            check = 1;
        }
    }
    return check;
}
int main()
{
    int n;
    printf("nhap vao gia tri can kiem tra so nguyen to (true or false): ");
    scanf("%d", &n);
    if (snt(n) == 0)
    {
        printf("true");
    }
    else
    {
        printf("false");
    }

    return 0;
}