#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES 
#include<math.h>
#include<locale.h>
#include <string.h>
#include<wctype.h>
#include<wchar.h>

void task1();
void task1213();
void task2();

int main(){
    setlocale(LC_ALL,"ru_RU.UTF-8");
    task2();
    return 0;
}
void task1(){
    char name[40],greeting[40];
    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s",name);
    strcpy(greeting,"Привет, ");
    strcat(greeting, name);
    puts(greeting);
}
void task1213(){
    wchar_t name[40],greeting[40];
    wprintf(L"Пожалуйста, введите ваше имя!!!!!!!!!!: ");
    wscanf(L"%49ls",name);
    wcscpy(greeting,L"Привет, ");
    for (int i = 0; name[i]!=L'\0';i++){
        name[i]=towupper(name[i]);
    }
    wcscat(greeting, name);
    wprintf(L"%ls\n",greeting);
}
void task2(){
    wchar_t name[40],greeting[40],name12[2];
    wprintf(L"Пожалуйста, введите ваше имя: ");
    wscanf(L"%49ls",name);
    wcscpy(greeting,L"Привет, ");
    name[0]=towupper(name[0]);
    name12[0]=name[0];
    name12[1]=name[0];
    wcscat(greeting, name12);
    wprintf(L"%ls\n",greeting);
}
