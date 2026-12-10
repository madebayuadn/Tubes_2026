#include "parent2.h"2

void create_list_parent2(List_parent2 &L) {
    L.first = nullptr;
}

bool is_empty_parent2(List_parent2 L) {
    return (L.first == nullptr);
}

adr_parent2 alokasi_parent2(info_parent2 x) {
    adr_parent2 P = new elm_parent2;
    P->info = x;
    create_list_child2(P->child);
    P->next = nullptr;
    return P;
}

void dealokasi_parent2(adr_parent2 &P) {
    delete P;
    P = nullptr;
}

void insert_first_parent2(List_parent2 &L, adr_parent2 P) {
    if (P == nullptr) return;
    P->next = L.first;
    L.first = P;
}

void insert_last_parent2(List_parent2 &L, adr_parent2 P) {
    if (P == nullptr) return;
    if (is_empty_parent2(L)) {
        L.first = P;
    } else {
        adr_parent2 Q = L.first;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void delete_first_parent2(List_parent2 &L, adr_parent2 &P) {
    if (is_empty_parent2(L)) {
        P = nullptr;
    } else {
        P = L.first;
        L.first = L.first->next;
        P->next = nullptr;
    }
}

void delete_last_parent2(List_parent2 &L, adr_parent2 &P) {
    if (is_empty_parent2(L)) {
        P = nullptr;
    } else if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
    } else {
        adr_parent2 Prec = L.first;
        while (Prec->next->next != nullptr) {
            Prec = Prec->next;
        }
        P = Prec->next;
        Prec->next = nullptr;
    }
}

void delete_after_parent2(List_parent2 &L, adr_parent2 Prec, adr_parent2 &P) {
    (void)L;
    if (Prec == nullptr || Prec->next == nullptr) {
        P = nullptr;
    } else {
        P = Prec->next;
        Prec->next = P->next;
        P->next = nullptr;
    }
}

void delete_parent2(List_parent2 &L, adr_parent2 &P) {
    if (is_empty_parent2(L) || P == nullptr) {
        P = nullptr;
        return;
    }

    delete_all_child2(P->child);

    if (P == L.first) {
        delete_first_parent2(L, P);
    } else {
        adr_parent2 Prec = L.first;
        while (Prec != nullptr && Prec->next != P) {
            Prec = Prec->next;
        }
        if (Prec != nullptr) {
            delete_after_parent2(L, Prec, P);
        } else {
            P = nullptr;
        }
    }
}

void print_list_parent2(List_parent2 L, bool all) {
    if (is_empty_parent2(L)) {
        cout << "(Belum ada data armada pesawat)\n";
        return;
    }
    adr_parent2 P = L.first;
    int no = 1;
    while (P != nullptr) {
        cout << no++ << ". ";
        print_data(P->info, all);
        cout << endl;
        P = P->next;
    }
}

void print_all_armada_kru(List_parent2 L) {
    if (is_empty_parent2(L)) {
        cout << "(Belum ada data armada pesawat)\n";
        return;
    }
    adr_parent2 P = L.first;
    int no = 1;
    while (P != nullptr) {
        cout << "--------------------------------------------------\n";
        cout << no++ << ". ";
        print_data(P->info, true);
        cout << endl;
        print_list_child2(P->child, true);
        P = P->next;
    }
    cout << "--------------------------------------------------\n";
}

adr_parent2 find_element_parent2(List_parent2 L, info_parent2 x) {
    adr_parent2 P = L.first;
    while (P != nullptr) {
        if (P->info.id == x.id) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

bool is_kru_exist_global(List_parent2 L, string idKru) {
    info_child2 target;
    target.id = idKru;
    adr_parent2 P = L.first;
    while (P != nullptr) {
        if (find_element_child2(P->child, target) != nullptr) {
            return true;
        }
        P = P->next;
    }
    return false;
}

bool add_child2(adr_parent2 &R, adr_child2 K) {
    if (R == nullptr || K == nullptr) return false;
    if (find_element_child2(R->child, K->info) != nullptr) {
        return false;
    }
    insert_last_child2(R->child, K);
    return true;
}

void remove_child2(adr_parent2 &R, adr_child2 &K) {
    if (R == nullptr || K == nullptr) {
        K = nullptr;
        return;
    }
    delete_child2(R->child, K);
}
