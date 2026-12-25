/* unit_09D26470: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26470_em75.
 * Same code as func_09D21538_em54 (src/overlays/em54/unit_09D21538.c) with other symbols.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D26158_em75(Unk09AC46B0 *p, s16 a1, s32 a2);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D26470_em75(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        break;
    case 1:
        if (is_set(p, 0)) {
            break;
        }
        p->unk1D5++;
    case 2:
        if (p->unk6DB ? 1 : 0) {
            p->unk1D5++;
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
