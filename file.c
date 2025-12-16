#include <stdio.h>
#include<stdlib.h>
#include "file.h"

void saveContactsToFile(AddressBook *addressBook) {
    FILE *fpter=fopen("contacts.csv","w");
    if(fpter==NULL)
    {
        printf("Failed to open the file\n");
        return ;
    }
    fprintf(fpter,"%d\n",addressBook->contactCount);
    for(int i=0;i<addressBook->contactCount;i++)
    {
        fprintf(fpter, "%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
    
  fclose(fpter);
  printf("Saved to file Successfully\n");
}

void loadContactsFromFile(AddressBook *addressBook) {
    FILE *fptr1=fopen("contacts.csv","r");
    if(fptr1==NULL)
    {
        printf("Failed to open the file\n");
        return ;
    }
    if(addressBook->contactCount==0)
    {
        printf("Contact not created\n");
    }
    fscanf(fptr1,"%d\n",&addressBook->contactCount);
    for(int i=0;i<addressBook->contactCount;i++)
    {
        fscanf(fptr1,"%[^,],%[^,],%[^\n]\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
    fclose(fptr1);
    
}
