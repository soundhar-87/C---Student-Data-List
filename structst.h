#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct st
{
        int roll;
        char name[50];
        float marks;
        struct st*next;
}st;

void student_detail(st**);
void save_exit(st*);
void show_details(st*);
void delete_record(st**);
void rev_record(st*);
void modify_record(st**);
void del_particular_detail(st**,int,char*,char);
void sort_record(st*);
void print(st*);
