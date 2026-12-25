/* unit_09D21FE8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21FE8_em01.
 * Same code as func_09D1B0C0_em01 (src/overlays/em01/unit_09D1B0C0.c) with other symbols and constants.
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
extern void func_09D1A350_em01(Unk09AC46B0 *p, s16 a1, s32 a2);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D21FE8_em01(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x53, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1A350_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
