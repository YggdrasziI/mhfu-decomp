/* unit_09D1D108: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D108_em40.
 * Same code as func_09D1D148_em20 (src/overlays/em20/unit_09D1D148.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1CDC8_em40(Unk089BB798 *p);
extern void func_09D1CE38_em40(Unk089BB798 *p, s32 a1);
extern void func_09D2BE38_em40(Unk089BB798 *p, s32 a1, s32 a2, s32 a3, u8 a4);
void func_09D1D108_em40(Unk089BB798 *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D1D108_em40(Unk089BB798 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x1C, 0, 0);
        break;
    case 1:
        if (!is_set(p, 1)) {
            p->unk1D5++;
            func_09D1CDC8_em40(p);
        }
        break;
    }
    func_09D1CE38_em40(p, 0);
    func_09D1CE38_em40(p, 2);
    func_09D2BE38_em40(p, 0x38, 0x21, 0x23, 1);
    func_09D2BE38_em40(p, 0x68, 0x1F, 0x23, 1);
}
