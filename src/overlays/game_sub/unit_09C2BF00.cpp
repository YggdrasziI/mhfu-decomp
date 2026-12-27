/* unit_09C2BF00: 0x09C2BF00-0x09C2C0F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BF00_game_sub.
 */

#pragma optimize_for_size on

/* func_09C2BF00_game_sub: walks the object list at +0x19030, unlinks each
 * node (inlined), calls its first virtual method with 1 and frees it with
 * func_08859C40 on +0x19004; then clears the count, the two pools at
 * +0x19A60/+0x19AB2, resets the 0x30-byte records at +0x19BC0 (0x52) and
 * +0x1AB20 (0x100), re-creates the heap and clears a few fields. C++ for the
 * virtual call through $t9.
 */

#include "unk_nodes.h"

typedef int s32;

struct List {
    Unk09D19760_19030_0 *head;
    s32 count;
};

extern "C" {

extern void func_08859C40(void *, Unk09D19760_19030_0 *);
extern void func_08859AE4(void *, char *, s32);
extern void memset(void *, s32, s32);
extern void func_09C56DA8_game_sub(char *);

static inline void unlink(List *l, Unk09D19760_19030_0 *n) {
    Unk09D19760_19030_0 *a = n->unk4;
    Unk09D19760_19030_0 *b = n->unk8;
    if (a == 0 && b == 0) {
        if (l->head != n) return;
        l->head = 0;
    }
    if (a != 0) {
        if (b != 0) a->unk8 = b;
        else { l->head = a; a->unk8 = 0; }
    }
    if (b != 0) {
        if (a != 0) b->unk4 = a;
        else b->unk4 = 0;
    }
    l->count--;
}

void func_09C2BF00_game_sub(Unk09D19760 *p) {
    Unk09D19760_19030_0 *n;
    Unk09D19760_19030_0 *next;
    s32 i;
    char *r;
    s32 j;
    char *q;

    n = ((List *)&p->unk19030)->head;
    /* The repeated test is what gives the guard plus the beql top test. */
    if (n != 0) {
        if (n != 0) do {
            next = n->unk4;
            unlink((List *)&p->unk19030, n);
            delete n;
            func_08859C40(&p->unk19004, n);
        } while ((n = next) != 0);
    }
    ((List *)&p->unk19030)->count = 0;
    memset(p->unk19A60, 0, 0x52);
    memset(p->unk19AB2, 0, 0x100);
    for (i = 0, q = (char *)p; i < 0x52; i++, q += 0x30) func_09C56DA8_game_sub(q + 0x19BC0);
    for (j = 0, r = (char *)p; j < 0x100; j++, r += 0x30) func_09C56DA8_game_sub(r + 0x1AB20);
    func_08859AE4(&p->unk19004, p->unk4, 0x19000);
    p->unk1902C = 0;
    p->unk19490 = 0;
    p->unk19491 = 0;
    p->unk19492 = 0;
    p->unk19493 = 0;
    p->unk0 = 0;
    p->unk1 = 0;
}

}
