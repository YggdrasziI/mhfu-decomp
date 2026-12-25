/* unit_09D1F140: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F140_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern s32 func_09ACB798(Unk09AC46B0 *, s32, s32, s32, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
extern void func_09D1E838_em17(Unk089BBB88 *, s32);
void func_09D1F140_em17(Unk089BBB88 *p);
}

void func_09D1F140_em17(Unk089BBB88 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x1C, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
    func_09D1E838_em17(p, 0);
    func_09D1E838_em17(p, 2);
    func_09ACB798(p, 0x32, 0x23, 0x23, 1);
    func_09ACB798(p, 0x68, 0x1F, 0x23, 1);
}
