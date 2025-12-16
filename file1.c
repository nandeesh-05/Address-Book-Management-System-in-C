#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"
#include <ctype.h>

extern int count;
extern int arr[100];

void isvalidatename(AddressBook *addressBook,char name[])
{
     int flag;
     do
     {
        /* code */
        printf("Enter the name:");
        getchar();
        scanf("%[^\n]",name);
        flag=0;
        for(int i=0;name[i]!='\0';i++)
        {
            if(!(isalpha(name[i]) || name[i]==' '))
            {
                flag=1;
                printf("The given is Invalid ❌\n");
                printf("Enter the valid name\n");
                break;
            }
        }
     } while (flag!=0);
     strcpy(addressBook->contacts[addressBook->contactCount].name,name);

}
void isvalidatephonenumber(AddressBook *addressBook,char ph[])
{

    //char ph[20];
     int flag1;
     do
     {
        printf("Enter the phone number:");
        getchar();
        scanf("%s",ph);
        flag1=0;
        if(strlen(ph)<10 || strlen(ph)>10)
        {
            flag1=1;
            strlen(ph)<10?printf("Entered phone number is less than 10 digits\n"):printf("Entered phone number is greater than 10 digits\n");
            printf("Enter the valid phone number\n");
        }
        /* code */
        else 
        {
            for(int i=0;ph[i];i++)
            {
                if(!(isdigit(ph[i])))
                {
                    flag1=1;
                    printf("Entered phone number is not phone number\n");
                    printf("Enter the valid phone number\n");
                }
            }

             for(int i=0;i<addressBook->contactCount;i++)
            {
               int res=strcmp(ph,addressBook->contacts[i].phone);
            if(res==0)
            {
                flag1=1;
                printf("Phone number already exits!\n");
                printf("Enter another phone number\n");
            }
            }
        }
     } while (flag1!=0);
     strcpy(addressBook->contacts[addressBook->contactCount].phone,ph);

}
void isvalidatemail(AddressBook *addressBook,char mail[])
{
    //char mail[50];
    int flag2;

    do {
        printf("Enter the email id: ");
        scanf("%s", mail);
        flag2 = 0;

        char s2[10] = ".com";
        char *pos = strchr(mail, '@');      // find @
        char *pre = strstr(mail, s2);       // find .com

        if (pos == NULL || pre == NULL) {
            flag2 = 1;
            if (pos == NULL) {
                printf("@ is not present in Email ID\n");
            } else {
                printf(".com not present in Email ID\n");
            }
            printf("Enter a valid Email id\n");
        } else {
            int a = pos - mail;   // index of '@'
            int b = pre - mail;   // index of '.'

            // check char before @ and before .com
            if (a == 0 || !(isalnum(mail[a-1])) || b == 0 || !(isalnum(mail[b-1]))) {
                flag2 = 1;
                if (a == 0 || !(isalnum(mail[a-1]))) {
                    printf("Before @ is not alphanumeric character\n");
                } else {
                    printf("Before .com is not alphanumeric character\n");
                }
                printf("Enter a valid Email Id\n");
            }
            for(int i=0;i<addressBook->contactCount;i++)
            {
                   int res=strcasecmp(mail,addressBook->contacts[i].email);
            if(res==0)
            {
                flag2=1;
                printf("Email id  already exits!\n");
                printf("Enter another Email id\n");
            }
            }
        }
    } while (flag2 != 0);
     strcpy(addressBook->contacts[addressBook->contactCount].email,mail);

}
void searchbyname(AddressBook *addressBook,char dname[])
{
    printf("Enter the name to search in AddressBook: ");
                getchar();
                scanf("%[^\n]",dname);
                count=0;
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    
                    if(!(strcasecmp(addressBook->contacts[i].name,dname)))
                    {
                         
                        //printf("Contact is present\n");
                        arr[count]=i;
                        count++;
                        
                        printf("%-30d",count);
                        printf("%-25s",addressBook->contacts[i].name);
                        printf("%-15s",addressBook->contacts[i].phone);
                        printf("%-10s",addressBook->contacts[i].email);
                        printf("\n");


                    }
                }
                if(count==0)
                {
                    printf("Contact not found");
                }
}
void searchbyphonenumber(AddressBook *addressBook,char dphone[])
{
    printf("Enter the phone number to search in AddressBook: ");
                getchar();
                scanf("%s",dphone);
                count=0;
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if(!(strcmp(addressBook->contacts[i].phone,dphone)))
                    {
                    
                         arr[count]=i;
                        count++;
                        //printf("Contact is present\n");
                        printf("%-32d",count);
                        printf("%-25s",addressBook->contacts[i].name);
                        printf("%-15s",addressBook->contacts[i].phone);
                        printf("%-10s",addressBook->contacts[i].email);
                        printf("\n");

                    }
                }
                if(count==0)
                {
                    printf("Contact not Found");
                }
    
}
void searchbygmail(AddressBook *addressBook,char dmail[])
{
     printf("Enter the Email id to search in AddressBook: ");
                getchar();
                scanf("%s",dmail);
                count=0;
                for(int i=0;i<addressBook->contactCount;i++)
                {
                    if(!(strcasecmp(addressBook->contacts[i].email,dmail)))
                    {
                         
                         arr[count]=i;
                        count++;
                        //printf("Contact is present\n");
                        //printf("%s %-23s %-13s %12s\n","S.NO","Name","Phone Number","Gmail");
                        printf("%-30d",count);
                        printf("%-25s",addressBook->contacts[i].name);
                        printf("%-15s",addressBook->contacts[i].phone);
                        printf("%-10s",addressBook->contacts[i].email);
                        printf("\n");

                    }
                    
                }
                if(count==0)
                {
                    printf("Contact not found\n");
                }
}