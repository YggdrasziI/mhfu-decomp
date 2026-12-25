/* unit_09D27DF0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27DF0_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);

extern void func_09D26158_em75(Unk089BB69C *p, s16 a1, s32 a2);
void func_09D27DF0_em75(Unk089BB69C *p, u8 kind);
}

void func_09D27DF0_em75(Unk089BB69C *p, u8 kind) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (kind == 0) {
            func_09AC5228(p, 0x1F, 0, 0);
        } else {
            func_09AC5228(p, 0x20, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09D26158_em75(p, 1, 0);
        }
        break;
    }
}
