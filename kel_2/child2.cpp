#include "child2.h"

void create_list_child2(List_child2 &L) {
    L.first = nullptr;
    L.last = nullptr;
}

bool is_empty_child2(List_child2 L) {
    return (L.first == nullptr && L.last == nullptr);
}

adr_child2 alokasi_child2(info_child2 x) {
    adr_child2 P = new elm_child2;
    P->info = x;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

void dealokasi_child2(adr_child2 &P) {
    delete P;
    P = nullptr;
}

void insert_first_child2(List_child2 &L, adr_child2 P) {
    if (P == nullptr) return;
    if (is_empty_child2(L)) {
        L.first = P;
        L.last = P;
    } else {
        P->next = L.first;
        L.first->prev = P;
        L.first = P;
    }
}

void insert_last_child2(List_child2 &L, adr_child2 P) {
    if (P == nullptr) return;
    if (is_empty_child2(L)) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void delete_first_child2(List_child2 &L, adr_child2 &P) {
    if (is_empty_child2(L)) {
        P = nullptr;
    } else if (L.first == L.last) {
        P = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.first;
        L.first = L.first->next;
        L.first->prev = nullptr;
        P->next = nullptr;
    }
}

void delete_last_child2(List_child2 &L, adr_child2 &P) {
    if (is_empty_child2(L)) {
        P = nullptr;
    } else if (L.first == L.last) {
        P = L.last;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.last;
        L.last = L.last->prev;
        L.last->next = nullptr;
        P->prev = nullptr;
    }
}

void delete_after_child2(List_child2 &L, adr_child2 Prec, adr_child2 &P) {
    if (Prec == nullptr || Prec->next == nullptr) {
        P = nullptr;
    } else if (Prec->next == L.last) {
        delete_last_child2(L, P);
    } else {
        P = Prec->next;
        Prec->next = P->next;
        P->next->prev = Prec;
        P->next = nullptr;
        P->prev = nullptr;
    }
}

void delete_child2(List_child2 &L, adr_child2 &P) {
    if (is_empty_child2(L) || P == nullptr) {
        P = nullptr;
        return;
    }
    if (P == L.first) {
        delete_first_child2(L, P);
    } else if (P == L.last) {
        delete_last_child2(L, P);
    } else {
        adr_child2 Prec = P->prev;
        delete_after_child2(L, Prec, P);
    }
}

void delete_all_child2(List_child2 &L) {
    adr_child2 P;
    while (!is_empty_child2(L)) {
        delete_first_child2(L, P);
        dealokasi_child2(P);
    }
}

void print_list_child2(List_child2 L, bool all) {
    if (is_empty_child2(L)) {
        cout << "(Belum ada kru yang bertugas pada pesawat ini)\n";
        return;
    }
    adr_child2 P = L.first;
    int no = 1;
    while (P != nullptr) {
        cout << "   " << no++ << ". ";
        print_data(P->info, all);
        cout << endl;
        P = P->next;
    }
}

void print_list_child2_reverse(List_child2 L, bool all) {
    if (is_empty_child2(L)) {
        cout << "(Belum ada kru yang bertugas pada pesawat ini)\n";
        return;
    }
    adr_child2 P = L.last;
    int no = 1;
    while (P != nullptr) {
        cout << "   " << no++ << ". ";
        print_data(P->info, all);
        cout << endl;
        P = P->prev;
    }
}

adr_child2 find_element_child2(List_child2 L, info_child2 x) {
    adr_child2 P = L.first;
    while (P != nullptr) {
        if (P->info.id == x.id) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}
