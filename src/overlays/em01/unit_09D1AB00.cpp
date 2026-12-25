/* unit_09D1AB00: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AB00_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1A350_em01(Unk089BBE7C *p, s16 a1, s32 a2);
extern void func_09D1A4D0_em01(Unk089BBE7C *p, s32 a1);
extern void func_09D1A440_em01(Unk089BBE7C *p, s32 a1);
extern void func_09D2A788_em01(Unk089BBE7C *p, s32 a1, s32 a2, s32 a3, u8 a4);
void func_09D1AB00_em01(Unk089BBE7C *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D1AB00_em01(Unk089BBE7C *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x19, 0, 0);
        func_09D1A4D0_em01(p, 0);
        func_09D1A4D0_em01(p, 2);
        break;
    case 1:
        if (!is_set(p, 1)) {
            p->unk1D5++;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    func_09D1A440_em01(p, 0);
    func_09D1A440_em01(p, 2);
    func_09D2A788_em01(p, 0x20, 0x20, 0x23, 1);
    func_09D2A788_em01(p, 0xA0, 0x17, 0x23, 1);
}
