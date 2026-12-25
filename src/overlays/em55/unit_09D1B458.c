/* unit_09D1B458: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B458_em55.
 * Same code as func_09D1EF48_em07 (src/overlays/em07/unit_09D1EF48.c) with other symbols.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(Unk09AC46B0 *p);

static inline s32 is_set(UnkObj_A *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D1B458_em55(UnkObj_A *p) {
    p->unk4C0 = 5;
    p->unk523 = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(p, 0xF, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            p->unk4C0 = 0;
            p->unk523 = 0;
            p->unk280 = 1;
            func_09D1B0F0_em55((Unk09AC46B0 *)p);
        }
        break;
    }
}
