/* unit_09D266B0: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D266B0_em20.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD7A08(Unk09AC46B0 *, char *, s32);
extern void func_09D1C5D0_em20(UnkObj_A *);

void func_09D266B0_em20(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09ABAEF0((UnkObj_A *)p);
        func_09AC5228((UnkObj_A *)p, 0x6C, 0, 0);
        func_09AD7A08((Unk09AC46B0 *)p, p + 0x200, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x64, 0xA, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1C5D0_em20((UnkObj_A *)p);
        }
        break;
    }
}
