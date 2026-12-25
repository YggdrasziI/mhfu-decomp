/* unit_09B36190: 0x09B36190-0x09B365A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36190_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B36190_game_task(Unk089BCC44 *o, s32 mode);
}

static inline void copy_to(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 dist_to(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    copy_to(&ta, a);
    copy_to(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return dist_to(&ta, &tb);
}

void func_09B36190_game_task(Unk089BCC44 *o, s32 mode) {
    Unk089BCC44_790 *sub = &o->unk790;
    f32 f;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk5F7 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x11, 0, 0);
        func_08865E40((UnkObj_A *)o);
        break;
    case 1:
        switch (o->unk1E8) {
        case 0x33:
        case 0x54:
        case 0x3D:
        default:
            f = 52.0f;
            break;
        case 0x34:
        case 0x55:
        case 0x3E:
            f = 56.0f;
            break;
        case 0x35:
        case 0x59:
            f = 48.0f;
            break;
        }
        if (func_08864408(&o->unk80, 0, f)) {
            o->unk523 = 1;
            o->unk280 = 2;
            o->unk1D5 += 1;
            if ((u8)mode == 2) {
                *(s32 *)&o->unk254 = 0xC0CCCCCD;
                o->unk244 = (o->unk5D4 - o->unk204) / 60.0f
                    - 60.0f * (0.5f * o->unk254);
                o->unk248 = dist_xz((Vec *)&o->unk5D0, (Vec *)&o->unk200) / 60.0f;
            } else {
                switch (o->unk1E8) {
                case 0x33:
                case 0x54:
                case 0x3D:
                case 0x35:
                default:
                case 0x59:
                    if ((u8)mode != 1) {
                        *(s32 *)&o->unk244 = 0x42D20000;
                        *(s32 *)&o->unk248 = 0x41F00000;
                        *(s32 *)&o->unk254 = 0xC0CCCCCD;
                    } else {
                        *(s32 *)&o->unk244 = 0x43160000;
                        *(s32 *)&o->unk248 = 0x42340000;
                        *(s32 *)&o->unk254 = 0xC0A00000;
                    }
                    break;
                case 0x34:
                case 0x55:
                case 0x3E:
                    *(s32 *)&o->unk244 = 0x42A00000;
                    *(s32 *)&o->unk248 = 0x42340000;
                    *(s32 *)&o->unk254 = 0xC0800000;
                    break;
                }
            }
            sub->unk10 = o->unk1F0;
            sub->unk14 = o->unk1F4;
            sub->unk18 = 0;
        }
        break;
    case 2:
        func_09AC8DE0_game_task((UnkObj_A *)o, (char *)&sub->unk10);
        if (o->unk244 <= 0.0f) {
            func_09AC5228_game_task((UnkObj_A *)o, 0x12, 0, 0);
            o->unk1D5 += 1;
        }
        break;
    case 3:
        func_09AC8DE0_game_task((UnkObj_A *)o, (char *)&sub->unk10);
        if (o->unk204 <= o->unk2CC) {
            o->unk204 = o->unk2CC;
            o->unk1D5 += 1;
            o->unk280 = 0;
            func_08812F90(D_089CBBE4, 5, (UnkObj_A *)o);
            switch (o->unk1E8) {
            case 0x33:
            case 0x54:
            case 0x3D:
            case 0x35:
            default:
            case 0x59:
                func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
                break;
            case 0x34:
            case 0x55:
            case 0x3E:
                func_09AC5228_game_task((UnkObj_A *)o, 0x14, 8, 0);
                break;
            }
        }
        break;
    case 4:
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk523 = 0;
            o->unk1D5 += 1;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
