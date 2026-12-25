/* unit_09D26F90: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26F90_em54.
 * Same code as func_09D215E8_em54 (src/overlays/em54/unit_09D215E8.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D211F8_em54(Unk089BECA0 *p, s32 a1, s32 a2);
void func_09D26F90_em54(Unk089BECA0 *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D26F90_em54(Unk089BECA0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x36, 0, 0);
        p->unk280 = 1;
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
