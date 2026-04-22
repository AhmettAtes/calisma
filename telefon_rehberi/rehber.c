#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "rehber.h"

void menu() {
    printf("--------TELEFON REHBERI--------\n");
    printf("*                             *\n");
    printf("*    1-Telefon Ekle           *\n");
    printf("*    2-Telefonlari Listele    *\n");
    printf("*    3-Arama Yap              *\n");
    printf("*    4-Cikis Yap              *\n");
    printf("*                             *\n");
    printf("-------------------------------\n");
}

int phoneAdd() {
    user newUser;
    FILE* fptr;
    char temp[100];

    printf("\n\n");

    printf("Isim giriniz (Max 20 karakter):");
    scanf("%99s",temp);
    if(strlen(temp) > 20){
        printf("\nGirdiginiz isim cok uzun. Kayit iptal edildi!\n");
    return 1;}
    strcpy(newUser.name,temp);

    printf("Soyisim giriniz (Max 20 karakter):");
    scanf("%99s",temp);
    if(strlen(temp) > 20){
        printf("\nGirdiginiz soyisim cok uzun. Kayit iptal edildi!\n");
    return 1;}
    strcpy(newUser.lastname,temp);

    printf("Telefon numarasi giriniz (Max 11 karakter):");
    scanf("%99s",temp);
    if(strlen(temp) > 11){
        printf("\nGirdiginiz numara cok uzun. Kayit iptal edildi!\n");
    return 1;}
    strcpy(newUser.number,temp);
    
    fptr = fopen("data.txt","a");
    if(fptr == NULL){
        return -1;
    }

    fprintf(fptr,"\n%s %s %s",newUser.name,newUser.lastname,newUser.number);
    fclose(fptr);
    return 0;
}

int phoneList(){
    user currentUser;
    FILE* fptr;
    fptr = fopen("data.txt","r");
    if(fptr == NULL){
        return -1;
    }
    printf("\n\nIsim\t\t\tSoyisim\t\t\tTelefon\n");
    printf("----\t\t\t-------\t\t\t-------\n");
    
    while(fscanf(fptr, "%s %s %s", currentUser.name, currentUser.lastname, currentUser.number) == 3){
    printf("%s\t\t\t", currentUser.name);
    printf("%s\t\t\t", currentUser.lastname);
    printf("%s\n", currentUser.number);
}
    fclose(fptr);
    return 0;
}

int phoneSearch(char* ptSearch){
    user currentUser;
    int counter = 0;
    FILE* fptr;
    fptr = fopen("data.txt","r");
    if(fptr == NULL){
        return -1;
    }
    while(fscanf(fptr, "%s %s %s", currentUser.name, currentUser.lastname, currentUser.number) == 3){
    if(strcmp(ptSearch, currentUser.name) == 0){
        printf("\n%s\t\t\t", currentUser.name);
        printf("%s\t\t\t", currentUser.lastname);
        printf("%s\n", currentUser.number);
        counter++;
    } 
}
    fclose(fptr);
    return counter;
}