#ifndef CHILD2_H_INCLUDED
#define CHILD2_H_INCLUDED

#include "../tipe_data.h"

#include <iostream>
using namespace std;


typedef struct elm_child2 *adr_child2;

struct elm_child2 {
    info_child2 info;
    adr_child2 next;
    adr_child2 prev;
};

struct List_child2 {
    adr_child2 first;
    adr_child2 last;
};

void create_list_child2(List_child2 &L);
bool is_empty_child2(List_child2 L);
adr_child2 alokasi_child2(info_child2 x);
void dealokasi_child2(adr_child2 &P);

void insert_first_child2(List_child2 &L, adr_child2 P);
void insert_last_child2(List_child2 &L, adr_child2 P);

void delete_first_child2(List_child2 &L, adr_child2 &P);
void delete_last_child2(List_child2 &L, adr_child2 &P);
void delete_after_child2(List_child2 &L, adr_child2 Prec, adr_child2 &P);
void delete_child2(List_child2 &L, adr_child2 &P);
void delete_all_child2(List_child2 &L);

void print_list_child2(List_child2 L, bool all);
void print_list_child2_reverse(List_child2 L, bool all);
adr_child2 find_element_child2(List_child2 L, info_child2 x);

#endif // CHILD2_H_INCLUDED
