#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LENGTH 200

char lines[MAX_LINES][MAX_LENGTH];
int lineCount = 0;

// Function to insert a line
void insertLine()
{
    int position;
    char newLine[MAX_LENGTH];

    if (lineCount == MAX_LINES)
    {
        printf("Document is full!\n");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &position);
    getchar();

    if (position < 1 || position > lineCount + 1)
    {
        printf("Invalid position!\n");
        return;
    }

    printf("Enter text: ");
    fgets(newLine, MAX_LENGTH, stdin);
    newLine[strcspn(newLine, "\n")] = '\0';

    for (int i = lineCount; i >= position; i--)
    {
        strcpy(lines[i], lines[i - 1]);
    }

    strcpy(lines[position - 1], newLine);
    lineCount++;

    printf("Line inserted successfully!\n");
}

// Function to delete a line
void deleteLine()
{
    int position;

    if (lineCount == 0)
    {
        printf("Document is empty!\n");
        return;
    }

    printf("Enter line number to delete: ");
    scanf("%d", &position);

    if (position < 1 || position > lineCount)
    {
        printf("Invalid line number!\n");
        return;
    }

    for (int i = position - 1; i < lineCount - 1; i++)
    {
        strcpy(lines[i], lines[i + 1]);
    }

    lineCount--;

    printf("Line deleted successfully!\n");
}

// Function to display all lines
void displayLines()
{
    if (lineCount == 0)
    {
        printf("Document is empty!\n");
        return;
    }

    printf("\n----- DOCUMENT -----\n");

    for (int i = 0; i < lineCount; i++)
    {
        printf("%d. %s\n", i + 1, lines[i]);
    }
}

// Function to save document
void saveFile()
{
    FILE *fp = fopen("document.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to save file!\n");
        return;
    }

    for (int i = 0; i < lineCount; i++)
    {
        fprintf(fp, "%s\n", lines[i]);
    }

    fclose(fp);

    printf("File saved successfully!\n");
}

// Function to load document
void loadFile()
{
    FILE *fp = fopen("document.txt", "r");

    if (fp == NULL)
    {
        printf("File not found!\n");
        return;
    }

    lineCount = 0;

    while (lineCount < MAX_LINES &&
           fgets(lines[lineCount], MAX_LENGTH, fp) != NULL)
    {
        lines[lineCount][strcspn(lines[lineCount], "\n")] = '\0';
        lineCount++;
    }

    fclose(fp);

    printf("File loaded successfully!\n");
}

// Function to search a word
void searchWord()
{
    char word[MAX_LENGTH];
    int found = 0;

    if (lineCount == 0)
    {
        printf("Document is empty!\n");
        return;
    }

    printf("Enter word to search: ");
    scanf("%199s", word);

    for (int i = 0; i < lineCount; i++)
    {
        if (strstr(lines[i], word) != NULL)
        {
            printf("Word found at line %d\n", i + 1);
            found = 1;
        }
    }

    if (!found)
    {
        printf("Word not found!\n");
    }
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n===== SIMPLE LINE EDITOR =====\n");
        printf("1. Insert Line\n");
        printf("2. Delete Line\n");
        printf("3. Display Document\n");
        printf("4. Save File\n");
        printf("5. Load File\n");
        printf("6. Search Word\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
                ;

            continue;
        }

        getchar();

        switch (choice)
        {
            case 1:
                insertLine();
                break;

            case 2:
                deleteLine();
                break;

            case 3:
                displayLines();
                break;

            case 4:
                saveFile();
                break;

            case 5:
                loadFile();
                break;

            case 6:
                searchWord();
                break;

            case 7:
                printf("Thank you for using Line Editor!\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
