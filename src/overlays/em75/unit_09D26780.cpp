#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
/* unit_09D26780: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26780_em75.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D1C910_em75(Unk089BB69C *, f32 *, f32 *, f32);
extern void func_09D26158_em75(Unk089BB69C *, s16, s32);
void func_09D26780_em75(Unk089BB69C *p);
}

void func_09D26780_em75(Unk089BB69C *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (p->unk1E8 == 0x51) {
            func_09AC5228(p, 0x36, 0, 0);
        } else {
            func_09AC5228(p, 0x2E, 0, 0);
        }
        break;
    case 1:
        switch (p->unk1E8) {
        case 0x4B:
            if ((u8)func_08864348(&p->unk80, 0, 116.0f) == 1) {
                func_09D1C910_em75(p, 0, 0, 1.0f);
            }
            break;
        case 0x51:
            if ((u8)func_08864348(&p->unk80, 0, 128.0f) == 1) {
                func_09D1C910_em75(p, 0, 0, 1.0f);
            }
            break;
        case 0x4C:
        case 0x58:
            if ((u8)func_08864348(&p->unk80, 0, 222.0f) == 1) {
                func_09D1C910_em75(p, 0, 0, 1.8f);
            }
            break;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
