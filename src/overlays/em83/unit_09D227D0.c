/* unit_09D227D0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D227D0_em83.
 * Same code as func_09D22548_em83 (src/overlays/em83/unit_09D22548.c) with other symbols and constants.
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
extern void func_09D1E958_em83(Unk09AC46B0 *p, u8 a1, u8 a2);
extern void func_09D1E8D0_em83(Unk09AC46B0 *p, s32 a1);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D227D0_em83(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09D1E958_em83(p, 4, 0);
        func_09AC5228((UnkObj_A *)p, 0x93, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1E8D0_em83(p, 0);
        }
        break;
    }
}
