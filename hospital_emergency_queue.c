#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
    Structure: patient
    Represents a patient in the hospital queue
*/
typedef struct patient
{
    char name[30];          // Patient name
    int age;                // Patient age
    int Level;              // Condition level (1 = low, 5 = emergency)
    struct patient *Next;   // Pointer to next patient in queue
} patient;

/* Function prototypes */
patient *Check_Position(int New_Condition_Level, patient *First_patient);
void Full_information(patient **New_patient);
void Add_Patient(patient **First_patient, patient *Last_patient);
void Show_Queue(patient *First_patient);
void Serve_Patient(patient **First_patient);

int main()
{
    patient *First_patient = NULL;  // Head of the queue
    patient *Last_patient = NULL;   // Used for insertion logic

    system("cls"); // clear screen (Windows only)

    int choise = 2;

    /*
        Main menu loop
        Runs until user chooses 0 (Exit)
    */
    while (choise != 0)
    {
        printf("The order is : \n\n");
        printf("1_Add patient \n");
        printf("2_Serve a patient \n");
        printf("3_Show queue\n");
        printf("4_Remove patient\n");
        printf("0_Exit\n\n");

        printf("choise :\n");

        // Input validation loop
        do
        {
            scanf("%d", &choise);

            if (choise > 4 || choise < 0)
            {
                printf("Choose a number between 0-4\n");
            }

        } while (choise > 4 || choise < 0);

        // Menu selection
        switch (choise)
        {
        case 1:
            Add_Patient(&First_patient, Last_patient);
            break;

        case 2:
            Serve_Patient(&First_patient);
            break;

        case 3:
            Show_Queue(First_patient);
            break;

        case 4:
            // Remove function not implemented yet
            break;
        }
    }

    system("cls");
    printf("I Hope You LIked The System. Thanks For Your Hard Work\n");

    return 0;
}

/*
    Find correct insertion position based on priority (Level)
    Higher Level = higher priority
*/
patient *Check_Position(int New_Condition_Level, patient *First_patient)
{
    system("cls");

    patient *temp = First_patient;
    patient *Save = NULL; // keeps track of previous node

    // Move until correct position is found
    while (temp != NULL && New_Condition_Level < temp->Level)
    {
        Save = temp;
        temp = temp->Next;
    }

    return Save;
}

/*
    Collect patient information from user
    Allocates memory dynamically
*/
void Full_information(patient **New_patient)
{
    *New_patient = malloc(sizeof(patient));

    printf("Give Me The Patient Age \n");
    scanf("%d", &(*New_patient)->age);

    printf("Give Me The Patient Condition Level:\n");

    // Validate condition level (1 - 5)
    do
    {
        scanf("%d", &(*New_patient)->Level);

        if ((*New_patient)->Level > 5 || (*New_patient)->Level < 1)
        {
            printf("Give A Condition Level Between 1-5\n");
        }

    } while ((*New_patient)->Level > 5 || (*New_patient)->Level < 1);

    getchar(); // clear buffer

    printf("Give Me The Patient Name\n");
    fgets((*New_patient)->name, sizeof((*New_patient)->name), stdin);

    // Remove newline from fgets
    (*New_patient)->name[strcspn((*New_patient)->name, "\n")] = '\0';

    system("cls");

    printf("\n\n %s Is Added To The Queue \n\n", (*New_patient)->name);
}

/*
    Add patient in sorted position based on condition level
*/
void Add_Patient(patient **First_patient, patient *Last_patient)
{
    // If queue is empty
    if (*First_patient == NULL)
    {
        Full_information(First_patient);
        (*First_patient)->Next = NULL;
        return;
    }

    patient *New_p = NULL;

    Full_information(&New_p);

    // Find correct position
    Last_patient = Check_Position(New_p->Level, *First_patient);

    // Insert at beginning
    if (Last_patient == NULL)
    {
        New_p->Next = *First_patient;
        *First_patient = New_p;
        return;
    }

    // Insert in middle
    New_p->Next = Last_patient->Next;
    Last_patient->Next = New_p;
}

/*
    Display all patients in queue
*/
void Show_Queue(patient *First_patient)
{
    system("cls");

    int conter = 1;
    patient *Temp = First_patient;

    if (First_patient == NULL)
    {
        printf("The Queue Is Empty \n");
        return;
    }

    while (Temp != NULL)
    {
        printf("%d_ %s .\n", conter, Temp->name);
        Temp = Temp->Next;
        conter++;
    }
}

/*
    Serve the first patient in queue (highest priority)
    Removes them from memory
*/
void Serve_Patient(patient **First_patient)
{
    system("cls");

    if (*First_patient == NULL)
    {
        printf("\nThe Queue Is Empty (There Is NO Patient To Serve).\n\n");
        return;
    }

    patient *Save = *First_patient;

    printf("Serving : %s\n\n", (*First_patient)->name);

    // Move head pointer to next patient
    *First_patient = (*First_patient)->Next;

    // Free memory of served patient
    free(Save);
}