/* func_09D1B6D8_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#include "unk_model.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s32 *D_089CC000;
void func_09D1B6D8_em02(Unk089BE6B0 *a0, s16 a1, s16 a2, UnkObj_A_50_8 *a3);
}

static inline f32 vsin(f32 ang) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &ang;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D1B6D8_em02(Unk089BE6B0 *a0, s16 a1, s16 a2, UnkObj_A_50_8 *a3) {
    Unk089BE6B0_790 *p = &a0->unk790;
    f32 f;
    f32 g;
    s8 v;
    u32 c;

    if (a1 == 0) {
        f = 0.15f * (1.0f + vsin(ANG((D_089CC438->unk1C & 0x7F) << 9)));
        *D_089CC000 = (*(s32 *)&f >> 8) | 0x4A000000;
        D_089CC000 += 1;
    }
    switch (a1) {
    case 1:
        switch (a2) {
        case 0:
        case 1:
            if (((u8 *)a0)[0x5AA] >= 3) {
                a3->unk0[3] = 0;
            }
            break;
        case 2:
            if (((u8 *)a0)[0x5AA] > 0) {
                a3->unk0[3] = 0;
            }
            break;
        case 3:
            if (((u8 *)a0)[0x5AA] >= 2) {
                a3->unk0[3] = 0;
            }
            break;
        }
        break;
    case 3:
        switch (a2) {
        case 1:
        case 5:
            if (((u8 *)a0)[0x5BA] >= 5) {
                a3->unk8 = 2;
            } else {
                a3->unk8 = 1;
            }
            break;
        case 3:
        case 8:
            if (((u8 *)a0)[0x582] > 0) {
                a3->unk0[3] = 0;
            }
            break;
        }
        break;
    case 4:
        switch (a2) {
        case 1:
            if (((u8 *)a0)[0x5AA] <= 2) {
                a3->unk0[3] = 0;
            }
            break;
        case 2:
            if (((u8 *)a0)[0x5AA] > 1 || ((u8 *)a0)[0x5AA] <= 0) {
                a3->unk0[3] = 0;
            }
            break;
        case 3:
            if (((u8 *)a0)[0x5AA] <= 1) {
                a3->unk0[3] = 0;
            }
            break;
        case 0:
            if (((u8 *)a0)[0x582] <= 0) {
                a3->unk0[3] = 0;
            }
            break;
        }
        break;
    case 6:
        c = (a0->unk638 & 0x20) != 0;
        if (c) {
            switch (p->unk70) {
            case 0:
                v = p->unk6F;
                if (v < 0) {
                    g = 0.0f;
                } else {
                    g = v / 60.0f;
                }
                break;
            case 1:
            default:
                g = 1.0f;
                break;
            }
        } else {
            switch (p->unk70) {
            case 0:
                v = p->unk6F;
                if (v < 0) {
                    g = 0.0f;
                } else {
                    g = 1.0f - v / 60.0f;
                }
                break;
            case 1:
            default:
                g = 1.0f;
                break;
            }
        }
        {
            f32 h = 255.0f * g;
            a3->unk0[0] = h;
            a3->unk0[1] = h;
            a3->unk0[2] = h;
        }
        a3->unk0[3] = a3->unk0[3] * g;
        c = a3->unk0[3];
        *D_089CC000 = 0xE0000000 | (c << 16) | (c << 8) | c;
        D_089CC000 += 1;
        switch (a2) {
        case 1:
            if (((u8 *)a0)[0x5AA] >= 3) {
                a3->unk0[3] = 0;
            }
            break;
        case 2:
            if (((u8 *)a0)[0x5AA] <= 2) {
                a3->unk0[3] = 0;
            }
            break;
        case 3:
            if (((u8 *)a0)[0x5AA] >= 2) {
                a3->unk0[3] = 0;
            }
            break;
        }
        break;
    }
}
