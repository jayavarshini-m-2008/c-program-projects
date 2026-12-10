
#include <stdio.h>

int main(void)
{
    int default_pass = 123;
    int user_pass, count = 3;
    int default_DOB = 25052008;
    int user_DOB, choice;

    while (1)
    {
        printf("\nEnter password: ");
        scanf("%d", &user_pass);

        if (default_pass == user_pass)
        {
            printf("Unlocked!\n");
            return 0;
        }
        else
        {
            count--;

            if (count == 0)
            {
                printf("System locked!\n");

                printf("1. Exit\n");
                printf("2. Forgot password\n");
                printf("Enter choice: ");
                scanf("%d", &choice);

                switch (choice)
                {
                    case 1:
                        printf("Exiting...\n");
                        return 0;

                    case 2:
                        printf("Enter DOB: ");
                        scanf("%d", &user_DOB);

                        if (default_DOB == user_DOB)
                        {
                            printf("Identity verified!\n");
                            printf("Unlocked!\n");
                        }
                        else
                        {
                            printf("Wrong DOB!\n");
                        }
                        return 0;

                    default:
                        printf("Invalid choice!\n");
                        return 0;
                }
            }
            else
            {
                printf("Wrong password! %d attempts left.\n",
                       count);
            }
        }
    }
}
