/* unit_09D1EF48: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EF48_em07.
 * Same shape as func_09D1A868_em01 (src/overlays/em01/unit_09D1A868.c).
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
extern void func_09D1EC00_em07(Unk09AC46B0 *p);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D1EF48_em07(Unk09AC46B0 *p) {
    p->unk4C0 = 5;
    p->unk523 = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            p->unk4C0 = 0;
            p->unk523 = 0;
            p->unk280 = 1;
            func_09D1EC00_em07((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
