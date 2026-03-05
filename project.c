#include <stdio.h>

int main()
{
    int tanvir[5];
    for (int a = 0; a < 5; ++a)
    {
        printf("Enter %dth number value :", a + 1);
        scanf("%d", &tanvir[a]); // উযার থেকে ইনপুট নেওয়ার পরে তানভির নামে ফাংশন যুক্ত হবে ১ম বার। এই রকম ভাবে চলতে খাকবে ৫টি সংখ্যা না নেওয়া হায় পর্যন্ত চলতে থাকবে।
    }
    for (int a = 0; a < 5; ++a)
    {
        printf("Enter %dth number value :%d\n", a + 1, tanvir[a]);
    }
    return 0;
}
