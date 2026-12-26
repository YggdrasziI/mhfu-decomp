/* unit_09D266B0: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D266B0_em20.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD7A08(Unk09AC46B0 *, char *, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
void func_09D266B0_em20(Unk089BBA8C *p);
}

void func_09D266B0_em20(Unk089BBA8C *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x6C, 0, 0);
        func_09AD7A08(p, (char *)&p->unk200, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x64, 0xA, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
