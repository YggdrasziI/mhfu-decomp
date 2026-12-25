/* unit_09D28BC0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28BC0_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D26158_em75(Unk089BB69C *p, s16 a1, s32 a2);
void func_09D28BC0_em75(Unk089BB69C *p, s32 arg1);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D28BC0_em75(Unk089BB69C *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (p->unk1E8 == 0x4C || p->unk1E8 == 0x58) {
            if ((s8)arg1 == 0) {
                func_09AC5228(p, 9, 0xA, 0);
            } else {
                func_09AC5228(p, 4, 0xA, 0);
            }
        } else {
            if ((s8)arg1 == 0) {
                func_09AC5228(p, 9, 8, 0);
            } else {
                func_09AC5228(p, 4, 6, 0);
            }
        }
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
