#include <stdio.h>
#include <string.h>
int SubStrEnd(char S[],char T[])
{
    int lenS=strlen(S);
    int lenT= strlen(T);
    if(lenT>lenS)
        return 0;
    for(int i=0;i<lenT;i++)
    {
        if(S[lenS-lenT+i]!=T[i])
        return 0;
    }
    return 1;
}
int main()
{
    char S[100], T[100];

    printf("Enter main string: ");
    scanf("%s", S);

    printf("Enter substring: ");
    scanf("%s", T);

    if(SubStrEnd(S, T))
        printf("Substring occurs at the end.\n");
    else
        printf("Substring does NOT occur at the end.\n");

    return 0;
}
