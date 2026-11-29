#define _CRT_SECURE_NO_WARNINGS
#define SIZE 150
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

void task1_1(char name[], char greeting[]);
void task1_2(char name[], char greeting[]);
void task1_3(char greeting[]);
void task2_var9(char name[], char greeting[]);
void task3_var27(char text[]);

int main(void)
{
    setlocale(LC_ALL, ".utf-8");

    char name[SIZE];
    char greeting[SIZE];
    char text[SIZE];

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    task1_1(name, greeting);
    puts(greeting);

    task1_2(name, greeting);
    puts(greeting);

    task1_3(greeting);
    puts(greeting);

    task2_var9(name, greeting);
    puts(greeting);

    while (getchar() != '\n');

    puts("Введите строку: ");
    fgets(text, SIZE, stdin);
    task3_var27(text);

    return 0;
}

void task1_1(char name[], char greeting[])
{
    strcpy(greeting, "Привет, ");
    strcat(greeting, name);
}

void task1_2(char name[], char greeting[])
{
    char big_name[SIZE];
    int i;
    int len = strlen(name);

    for (i = 0; i < len; i++)
    {
        big_name[i] = toupper((unsigned char)name[i]);
    }
    big_name[len] = '\0';

    strcpy(greeting, "Привет, ");
    strcat(greeting, big_name);
}

void task1_3(char greeting[])
{
    int len = strlen(greeting);

    while (len < 40)
    {
        greeting[len] = '!';
        len++;
    }
    greeting[len] = '\0';
}

void task2_var9(char name[], char greeting[])
{
    char spaced_name[SIZE];
    int i;
    int j = 0;
    int len = strlen(name);

    for (i = 0; i < len; i++)
    {
        spaced_name[j] = name[i];
        j++;
        spaced_name[j] = ' ';
        j++;
    }
    spaced_name[j] = '\0';

    strcpy(greeting, "Привет, ");
    strcat(greeting, spaced_name);
    strcat(greeting, "!");
}

void task3_var27(char text[])
{
    int i;
    int new_word = 1;
    int len = strlen(text);

    for (i = 0; i < len; i++)
    {
        if (text[i] == ' ' || text[i] == '\t' || text[i] == '\n')
        {
            new_word = 1;
        }
        else if (new_word == 1)
        {
            text[i] = toupper((unsigned char)text[i]);
            new_word = 0;
        }
    }

    printf("%s", text);
}
