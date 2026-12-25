/* unit_09D1F570: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F570_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
extern s32 func_09ACB798(Unk09AC46B0 *, s32, s32, s32, s32);
void func_09D1F570_em17(Unk089BBB88 *p);
}

void func_09D1F570_em17(Unk089BBB88 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x50, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 2:
        if (p->unk80.unk10[0].unk2E == 0) {
            p->unk1D5 = s + 1;
            func_09AC5228(p, 0x51, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 4:
        if (p->unk80.unk10[0].unk2E == 0) {
            p->unk1D5 = s + 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
    func_09ACB798(p, 0x20, 0x57, 0x23, 1);
    func_09ACB798(p, 0x11A, 0x20, 0x23, 1);
}
