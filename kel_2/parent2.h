#ifndef PARENT2_H_INCLUDED
#define PARENT2_H_INCLUDED

#include "../tipe_data.h"
#include "child2.h"

#include <iostream>
using namespace std;

typedef struct elm_parent2 *adr_parent2;

struct elm_parent2 {
    info_parent2 info;
    List_child2 child;
    adr_parent2 next;
};

struct List_parent2 {
    adr_parent2 first;
};

void create_list_parent2(List_parent2 &L);
bool is_empty_parent2(List_parent2 L);
adr_parent2 alokasi_parent2(info_parent2 x);
void dealokasi_parent2(adr_parent2 &P);

void insert_first_parent2(List_parent2 &L, adr_parent2 P);
void insert_last_parent2(List_parent2 &L, adr_parent2 P);

void delete_first_parent2(List_parent2 &L, adr_parent2 &P);
void delete_last_parent2(List_parent2 &L, adr_parent2 &P);
void delete_after_parent2(List_parent2 &L, adr_parent2 Prec, adr_parent2 &P);
void delete_parent2(List_parent2 &L, adr_parent2 &P);

void print_list_parent2(List_parent2 L, bool all);
void print_all_armada_kru(List_parent2 L);
adr_parent2 find_element_parent2(List_parent2 L, info_parent2 x);

bool is_kru_exist_global(List_parent2 L, string idKru);
bool add_child2(adr_parent2 &R, adr_child2 K);
void remove_child2(adr_parent2 &R, adr_child2 &K);


#endif // PARENT2_H_INCLUDED
