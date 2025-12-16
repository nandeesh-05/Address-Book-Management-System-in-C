#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
#include <ctype.h>
int count=0;
int arr[100];
void listContacts(AddressBook *addressBook) 
{
    printf("%-25s %-19s %-15s\n","Name","Phone Number","Gmail");
    for(int i=0;i<addressBook->contactCount;i++)
    {
        printf("%-26s",addressBook->contacts[i].name);
        printf("%-19s",addressBook->contacts[i].phone);
        printf("%-10s\n",addressBook->contacts[i].email);
    
    }
    
}

void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
    populateAddressBook(addressBook);
    
    //Load contacts from file during initialization (After files)
    loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
     char name[50];
     isvalidatename(addressBook,name);
      char phone[20];
      isvalidatephonenumber(addressBook,phone);
      char email[50];
      isvalidatemail(addressBook,email);
      printf("Contact created Successfully\n");
     addressBook->contactCount++;
     
    
}

void searchContact(AddressBook *addressBook) 
{
    int x;
    /* Define the logic for search */
    printf("\nSearch contact Menu:\n");
    printf("1.Search contact by name\n");
    printf("2.Search contact by phone number\n");
    printf("3.search contact by Email id\n");
    printf("Enter your Choice:");
    scanf("%d",&x);
    switch(x)
    {
        case 1:
        char dname[50];
                searchbyname(addressBook,dname);
                break;
        case 2:
        char dphone[20];
                searchbyphonenumber(addressBook,dphone);
                break;
        case 3:
        char dmail[50];
                searchbygmail(addressBook,dmail);
                break;
        default:
        printf("Invalid choice. Please try again.\n");
    }

}

void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */
    searchContact(addressBook);
    if(count==0)
    {
          return ; 
    }
    int sno;
    if(count>1)
    {
        printf("Duplicate contacts are found\nEnter the S.NO:");
        scanf("%d",&sno);

    }
    int choice;
    printf("\nEdit contact Menu:\n");
    printf("1.Edit name\n");
    printf("2.Edit phone number\n");
    printf("3.Edit Email id\n");
    printf("Enter your Choice:");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        char newname[50];
        isvalidatename(addressBook,newname);
        if(count==1)
        {
            strcpy(addressBook->contacts[arr[0]].name,newname);
        }
        else
        { 
            strcpy(addressBook->contacts[arr[sno-1]].name,newname);
        }
        break;
        case 2:
        char newphone[50];
        isvalidatephonenumber(addressBook,newphone);
        if(count==1)
        {
            strcpy(addressBook->contacts[arr[0]].phone,newphone);
        }
        else
        { 
            strcpy(addressBook->contacts[arr[sno-1]].phone,newphone);
        }
        break;
        case 3:
        char newgmail[50];
        isvalidatemail(addressBook,newgmail);
        if(count==1)
        {
            strcpy(addressBook->contacts[arr[0]].email,newgmail);
        }
        else
        { 
            strcpy(addressBook->contacts[arr[sno-1]].email,newgmail);
        }
        default:
        printf("Invalid Choice");
    }

    
}

void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
    if(addressBook->contactCount==0)
    {
        printf("Contact not yet created\n");
        return ;
    }
    searchContact(addressBook);
    if(count==0)
    {
          return ; 
    }
    int sno=1;
    if(count>1)
    {
        printf("Duplicate contacts are found\nEnter the S.NO:");
        scanf("%d",&sno);

    }
    for(int i=arr[sno-1];i<addressBook->contactCount-1;i++)
    {
         strcpy(addressBook->contacts[i].name,addressBook->contacts[i+1].name);
         strcpy(addressBook->contacts[i].phone,addressBook->contacts[i+1].phone);
         strcpy(addressBook->contacts[i].email,addressBook->contacts[i+1].email);

    }
    addressBook->contactCount--;
    printf("Contact deleted Successfully\n");
   
}
