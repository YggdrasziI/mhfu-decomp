/* unit_0883D4F0: 0x0883D4F0-0x0883D66C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting; the 6-byte key compare and the table search are
 * static inline helpers.
 */
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_ui.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A0B544 *D_09A0B544;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A8 *D_08A631A8;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0881C45C(char *, void *, u16, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(char *);
extern void func_0883A07C(char *, s32, char *);

static inline s32 cmp6(char *a, Unk089CBBEC *b) {
    s32 j;
    for (j = 0; j < 6; j++) {
        if (b->unk1172[j] < (u8)a[j]) return -1;
        if ((u8)a[j] < b->unk1172[j]) return 1;
    }
    return 0;
}

static inline Unk09A0B544_57C *find(Unk089CBBEC *key) {
    Unk09A0B544 *g = D_09A0B544;
    s32 n = g->unkEE3;
    s32 i;
    for (i = 0; i < n; i++) {
        if (cmp6((void *)((char *)&g->unk57C[i]), key) == 0) return &g->unk57C[i];
    }
    return 0;
}

u8 func_0883D4F0(Unk089CBBEC *arg0, u16 arg1) {
    Unk09A0B544_57C *e;

    e = find(arg0);
    if (e == 0 || e->unk8.unkB7 == 5) return 1;
    if ((u16)arg1 & 0x2000) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    func_0881C45C((char *)arg0, (char *)&arg0->unk582, arg1, 2);
    if (e != 0) {
        arg0->unk534 = 10;
        func_08890E08(D_08A631A8, 1);
        func_08825DA8((char *)arg0);
        func_0883A07C((char *)arg0, arg0->unk582, (char *)e);
    }
    return 0;
}
