/* unit_09D204D0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D204D0_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D204D0_em83 (em83.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern void func_09AD0A38(Unk09AC46B0 *);
extern void func_09AD0B88(Unk09AC46B0 *);
extern void func_09D1E8D0_em83(Unk089BB4A4 *, s32);
void func_09D204D0_em83(Unk089BB4A4 *p);
}

void func_09D204D0_em83(Unk089BB4A4 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x64, 0, 0);
        func_09D1E958_em83(p, 4, 0);
        func_09AD0A38(p);
        func_09AD0B88(p);
        break;
    case 1:
        if (p->unk6DB != 0) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 = s + 1;
                func_09D1E8D0_em83(p, 0);
            }
        }
        break;
    }
}
