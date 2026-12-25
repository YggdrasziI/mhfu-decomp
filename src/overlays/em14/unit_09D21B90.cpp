/* unit_09D21B90: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21B90_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAF0_em14(Unk089BBD80 *);
void func_09D21B90_em14(Unk089BBD80 *p);
}

void func_09D21B90_em14(Unk089BBD80 *p)
{
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 4;
        p->unk410 &= ~2;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        if (p->unk6DB != 0) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 += 1;
                func_09D1FAF0_em14(p);
            }
        }
        break;
    }
}
