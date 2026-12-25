/* unit_09D26260: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26260_em14.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09D1FAB0_em14(Unk09AC46B0 *);

void func_09D26260_em14(char *p) {
    p[0x4B6] = 2;
    p[0x575] = 2;
    p[0x276] = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        if (*(u16 *)(p + 0x324) != 0x450) {
            func_09AC5228((UnkObj_A *)p, 0x68, 0, 0);
            p[0x575] = 2;
            p[0x276] = 2;
            p[0x280] = 4;
        } else if (*(s8 *)(p + 0xBE) != 0) {
            p[0x280] = 4;
        } else {
            p[0x280] = 0;
        }
        p[0x523] = 1;
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) != 0) {
            p[0x280] = 4;
        } else {
            p[0x280] = 0;
            if (!func_08864408((UnkObj_A_80 *)(p + 0x80), 0, 100.0f)) {
                p[0x575] = 2;
                p[0x276] = 2;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            p[0x523] = 0;
            func_09D1FAB0_em14((Unk09AC46B0 *)p);
        }
        break;
    }
    p[0x4C0] = 2;
}
