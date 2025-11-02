#include <stdio.h>
void encodeMessage(char msg[], int len);
void decodeMessage(char msg[], int len);
void reverseArray(char msg[], int len);
void toggleBits(char msg[], int len);

int main()
{
    char msg[200];
    int i, len, choice;

    while (1)
    {
        printf("\n--- TCS Secure Message System ---\n");
        printf("1. Encode Message\n");
        printf("2. Decode Message\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 3)
        {
            printf("\nProgram ended.\n");
            break;
        }

        printf("Enter length of message: ");
        scanf("%d", &len);

        printf("Enter message (use characters without spaces):\n");
        for (i = 0; i < len; i++)
        {
            scanf(" %c", &msg[i]);
        }

        if (choice == 1)
        {
            encodeMessage(msg, len);
            printf("\nEncoded message:\n");
            for (i = 0; i < len; i++)
                printf("%c", msg[i]);
            printf("\n");
        }
        else if (choice == 2)
        {
            decodeMessage(msg, len);
            printf("\nDecoded message:\n");
            for (i = 0; i < len; i++)
                printf("%c", msg[i]);
            printf("\n");
        }
        else
        {
            printf("\nInvalid choice. Try again.\n");
        }
    }

    return 0;
}

void encodeMessage(char msg[], int len)
{
    reverseArray(msg, len);
    toggleBits(msg, len);
}

void decodeMessage(char msg[], int len)
{
    toggleBits(msg, len);
    reverseArray(msg, len);
}

void reverseArray(char msg[], int len)
{
    int i;
    char temp;
    for (i = 0; i < len / 2; i++)
    {
        temp = msg[i];
        msg[i] = msg[len - 1 - i];
        msg[len - 1 - i] = temp;
    }
}

void toggleBits(char msg[], int len)
{
    int i;
    for (i = 0; i < len; i++)
    {
        msg[i] = msg[i] ^ 4;   
        msg[i] = msg[i] ^ 16;  
    }
}

