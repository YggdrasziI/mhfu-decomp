/* unit_09C2BF00: 0x09C2BF00-0x09C2C0F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BF00_game_sub.
 */

/* func_09C2BF00_game_sub: walks the object list at +0x19030, unlinks each
 * node (inlined), calls its first virtual method with 1 and frees it with
 * func_08859C40 on +0x19004; then clears the count, the two pools at
 * +0x19A60/+0x19AB2, resets the 0x30-byte records at +0x19BC0 (0x52) and
 * +0x1AB20 (0x100), re-creates the heap and clears a few fields. C++ for the
 * virtual call through $t9.
 */

#include "unk_nodes.h"

typedef int s32;


extern "C" {

extern void func_08859C40(void *, Unk09D19760_19030_0 *);
extern void func_08859AE4(void *, char *, s32);
extern void memset(void *, s32, s32);
extern void func_09C56DA8_game_sub(char *);

static inline void unlink(Unk09D19760 *l, Unk09D19760_19030_0 *n) {
    Unk09D19760_19030_0 *a = n->unk4;
    Unk09D19760_19030_0 *b = n->unk8;
    if (a == 0 && b == 0) {
        if (l->unk19030.unk0 != n) return;
        l->unk19030.unk0 = 0;
    }
    if (a != 0) {
        if (b != 0) a->unk8 = b;
        else { l->unk19030.unk0 = a; a->unk8 = 0; }
    }
    if (b != 0) {
        if (a != 0) b->unk4 = a;
        else b->unk4 = 0;
    }
    l->unk19030.unk4--;
}

void func_09C2BF00_game_sub(Unk09D19760 *p) {
    Unk09D19760_19030_0 *n;
    Unk09D19760_19030_0 *next;
    s32 i;

    n = p->unk19030.unk0;
    /* The repeated test is what gives the guard plus the beql top test. */
    if (n != 0) {
        if (n != 0) do {
            next = n->unk4;
            unlink(p, n);
            delete n;
            func_08859C40(&p->unk19004, n);
        } while ((n = next) != 0);
    }
    p->unk19030.unk4 = 0;
    memset(p->unk19A60, 0, 0x52);
    memset(p->unk19AB2, 0, 0x100);
    for (i = 0; i < 0x52; i++) func_09C56DA8_game_sub((char *)&p->unk19BC0[i]);
    for (i = 0; i < 0x100; i++) func_09C56DA8_game_sub((char *)&p->unk1AB20[i]);
    func_08859AE4(&p->unk19004, p->unk4, 0x19000);
    p->unk1902C = 0;
    p->unk19490[0] = 0;
    p->unk19490[1] = 0;
    p->unk19490[2] = 0;
    p->unk19490[3] = 0;
    p->unk0 = 0;
    p->unk1 = 0;
}

}
