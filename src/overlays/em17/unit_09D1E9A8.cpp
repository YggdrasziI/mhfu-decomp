/* unit_09D1E9A8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E9A8_em17.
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
extern void func_09D1E7B8_em17(Unk089BBB88 *);
void func_09D1E9A8_em17(Unk089BBB88 *p);
}

void func_09D1E9A8_em17(Unk089BBB88 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x1D, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 += 1;
                func_09D1E7B8_em17(p);
            }
        }
        break;
    }
}
