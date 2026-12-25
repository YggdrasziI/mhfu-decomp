/* unit_09D1F218: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F218_em17.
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
extern void func_09AD7A08(Unk09AC46B0 *, char *, s32);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
void func_09D1F218_em17(Unk089BBB88 *p);
}

void func_09D1F218_em17(Unk089BBB88 *p) {
    p->unk4C0 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x6C, 0, 0);
        p->unk4B6 = 0;
        func_09AD7A08(p, (char *)&p->unk200, 0);
        p->unk523 = 1;
        break;
    case 1:
        if (p->unk6DB != 0) {
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                p->unk1D5 += 1;
                func_09D1E7B8_em17(p);
            }
        }
        break;
    }
}
