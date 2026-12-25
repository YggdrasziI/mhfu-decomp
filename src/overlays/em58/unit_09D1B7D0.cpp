/* unit_09D1B7D0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B7D0_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1B748_em58(Unk089BEF04 *p);
void func_09D1B7D0_em58(Unk089BEF04 *p);
}

void func_09D1B7D0_em58(Unk089BEF04 *p)
{
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        if ((s32) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09D1B748_em58(p);
        }
        break;
    }
}
