/* unit_09D26D40: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26D40_em54.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#define FLAG_BC(p) ((s32)((*(u16 *)((p) + 0xBC) & 1) != 0))
#define STATE(p) (*(u8 *)((p) + 0x1D5))

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D211F8_em54(UnkObj_A *p, s32 a1, s32 a2);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern Unk089CBBE4 *D_089CBBE4;
void func_09D26D40_em54(char *p, s32 flag);
}

void func_09D26D40_em54(char *p, s32 flag) {
    Unk089BECA0_790 *sub = &((Unk089BECA0 *)p)->unk790;

    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(s32 *)(p + 0x414) = 200;
        func_09AC5228((UnkObj_A *)p, 0x34, 0, 0);
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 1;
        func_08865E40((UnkObj_A *)p);
        if (*(f32 *)(p + 0x76C) < 300.0f) {
            *(f32 *)(p + 0x76C) = 300.0f;
        }
        if (*(f32 *)(p + 0x76C) > 1000.0f) {
            *(f32 *)(p + 0x76C) = 1000.0f;
        }
        *(f32 *)(p + 0x248) = *(f32 *)(p + 0x76C) / 20.0f;
        break;
    case 1:
        sub->unk20 = 0;
        sub->unk24 = *(s32 *)(p + 0x1F4);
        sub->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)p, &sub->unk20);
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if (func_08864408((UnkObj_A_80 *)(p + 0x80), 0, 40.0f)) {
            STATE(p) += 1;
        }
        break;
    case 2:
        if ((s8)flag != 0) {
            if (func_08864408((UnkObj_A_80 *)(p + 0x80), 0, 90.0f)) {
                STATE(p) += 1;
                func_09AC5228((UnkObj_A *)p, 0x50, 0, 0);
            }
        } else if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54((UnkObj_A *)p, 0, 0);
        }
        break;
    case 3:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09AC5228((UnkObj_A *)p, 0x11, 0, 0x28);
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            *(u8 *)(p + 0x280) = 0;
            func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
        }
        break;
    case 4:
        if (func_08864408((UnkObj_A_80 *)(p + 0x80), 0, 146.0f)) {
            STATE(p) += 1;
            func_09D211F8_em54((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
