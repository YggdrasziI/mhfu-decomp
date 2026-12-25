/* unit_09D26B30: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26B30_em54.
 */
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
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D269E0_em54(char *p);
void func_09D26B30_em54(char *p, s32 kind);
}

static inline f32 sin_v(f32 a) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &a;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09D26B30_em54(char *p, s32 kind) {
    Unk089BECA0_790 *sub = &((Unk089BECA0 *)p)->unk790;

    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(s32 *)(p + 0x414) = 1;
        func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
        *(u8 *)(p + 0x280) = 1;
        break;
    case 1:
        if (func_08864348((UnkObj_A_80 *)(p + 0x80), 0, 40.0f)) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                STATE(p) += 1;
                *(s32 *)(p + 0x414) = 1;
                func_09AC5228((UnkObj_A *)p, 0x32, 0, 0);
                sub->unk24 = *(s32 *)(p + 0x1F4);
                sub->unk20 = 0;
            }
        }
        break;
    case 2:
        switch (kind) {
        case 1:
            *(s32 *)(p + 0x1F4) =
                (s32)((f32)sub->unk24 +
                      8192.0f * sin_v(6.2831855f * ((f32)sub->unk20 / 360.0f)));
            sub->unk20 += 5;
        case 0:
            func_09D269E0_em54(p);
            break;
        case 2:
            *(s32 *)(p + 0x1F4) += 0x1CA;
            break;
        }
        if (FLAG_BC(p) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                STATE(p) += 1;
                func_09AC5228((UnkObj_A *)p, 0x28, 0, 0);
            }
        }
        break;
    case 3:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
