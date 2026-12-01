#include <stdio.h>
int main()
{
    char str[100];
    int freq[26] = {0};
    int i, max = 0, index = 0;

    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        freq[str[i] - 'a']++;
    }

    for(i = 0; i < 26; i++)
    {
        if(freq[i] > max)
        {
            max = freq[i];
            index = i;
        }
    }

    printf("%c %d", index + 'a', max);

    return 0;
}
