/* unit_09D280A0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D280A0_em75.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    s8 b3E;
    u8 b3F;
} Ent;

extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern u8 func_09AD9A10(UnkObj_A *o, s32 arg1, u8 flags);
extern void func_09D26158_em75(Unk09AC46B0 *p, s16 a1, s32 a2);

void func_09D280A0_em75(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 3, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 0) == 1) {
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 1, 0, 0);
            p->unk414 = 10;
        }
        break;
    case 2:
        if (p->unk80.unk10[0].unk2E == 0) {
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
