#pragma once

typedef struct{
char name[21];
char lastname[21];
char number[15];
}user;

void menu();
int phoneAdd();
int phoneList();
int phoneSearch(char*);