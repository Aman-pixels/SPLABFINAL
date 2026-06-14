#include <stdio.h>

int main()
{
    int users, files;

    printf("Enter number of users: ");
    scanf("%d", &users);

    for(int i = 0; i < users; i++)
    {
        char user[20];

        printf("\nEnter user name: ");
        scanf("%s", user);

        printf("Enter number of files: ");
        scanf("%d", &files);

        printf("Files of %s:\n", user);

        for(int j = 0; j < files; j++)
        {
            char file[20];

            printf("Enter file name: ");
            scanf("%s", file);

            printf("%s/%s\n", user, file);
        }
    }

    return 0;
}