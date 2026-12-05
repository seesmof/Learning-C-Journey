/*
Okay the idea for this one is to have pretty much a list with some strings and print them. Add CRUD to it and a little menu.
*/

#include <stdio.h>

void printList()
{
  for (int i = 0; i < 10; i++)
  {
    printf("Item %d\n", i + 1);
  }
}

int main()
{
  printf("Welcome to names CRUD!\n");
  printf("Choose your option below.\n");
  printf("1 Show a list.\n");
  printf("2 Show a name by ID.\n");
  printf("3 Add to a list.\n");
  printf("4 Delete from a list.\n");
  printf("5 Edit a list item.\n");
  printf("> ");

  int option;
  scanf(" %d", &option);

  switch (option)
  {
  case 1:
    printList();
    break;
  case 2:
    int nameId;
    printf("Please enter the ID of a name you want to see: ");
    scanf(" %d", &nameId);
  default:
    printf("The option was not from the list. Please try again...");
    break;
  }
}