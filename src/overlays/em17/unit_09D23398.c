/* unit_09D23398: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23398_em17.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);

void func_09D23398_em17(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        if (p->unk1E8 == 0x16) {
            func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
        } else {
            func_09AC5228((UnkObj_A *)p, 0x2B, 0, 0);
        }
        func_08865CEC((UnkObj_A *)p, 0);
        break;
    case 1:
        if (p->unk1E8 == 0x16) {
            p->unk1F4 += 0x200;
        } else {
            p->unk1F4 -= 0x200;
        }
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            if (p->unk1E8 == 0x16) {
                func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
            } else {
                func_09AC5228((UnkObj_A *)p, 0x2B, 0, 0);
            }
        }
        break;
    case 2:
        if (p->unk1E8 == 0x16) {
            p->unk1F4 += 0x200;
        } else {
            p->unk1F4 -= 0x200;
        }
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
