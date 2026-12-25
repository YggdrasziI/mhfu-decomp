/* unit_09D1D7F0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D7F0_em82.
 * Same code as func_09D1CF10_em20 (src/overlays/em20/unit_09D1CF10.c) with other symbols.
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
extern void func_09D1D140_em82(UnkObj_A *p);
extern void func_09D1ED58_em82(Unk09AC46B0 *p, s32 a1);

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D1D7F0_em82(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        func_09AC5228((UnkObj_A *)p, 0x19, 0, 0);
        break;
    case 1:
        if (!is_set(p, 1)) {
            p->unk1D5++;
            func_09D1D140_em82((UnkObj_A *)p);
        }
        break;
    }
    func_09D1ED58_em82(p, 0);
    func_09D1ED58_em82(p, 2);
}
