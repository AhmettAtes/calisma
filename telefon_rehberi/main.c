#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "rehber.h"


int main()
{
    int choice = 0;
    char searchName[20];
    int searchResult = 0;
    
    menu();
    
    do{
        printf("\n\nBir secim yapiniz:");
        scanf("%d",&choice);
        switch(choice){
            case 1: if(phoneAdd() == 0){
                printf("\nTelefon numarasi basarili bir sekilde eklendi!\n");
            }else{
                printf("\nTelefon numarasi eklenirken bir hata olustu!\n");
            }
            break;
            case 2: if(phoneList() == 0){
                printf("\nTelefon numaralari basarili bir sekilde listelendi!\n");
            }else{
                printf("\nTelefon numaralari listelenirken bir hata olustu!\n");
            }
            break;
            case 3: printf("Aramak istediginiz ismi giriniz (max 20 karakter):");
                scanf("%s",searchName);
                searchResult = phoneSearch(searchName);
                if(searchResult == 0){
                    printf("\nAranilan kayit bulunamadi!\n");
                }else{
                    printf("\nToplam %d adet kayit bulundu!\n",searchResult);
                }
            break;
            case 4: printf("\nCikis yapmis bulunmaktasiniz. Gorusmek uzere!\n");
            return 0;
            break;
            default: printf("Lutfen 1-4 arasinda bir secim yapiniz!\n");
        }

    }while(choice != 4);



    return 0;
}