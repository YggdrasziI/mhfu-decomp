/* unit_09C5A640: 0x09C5A640-0x09C5AA50, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5A640_game_sub.
 * Owns its jump table at 0x09CF9920 (13 words) and two pointers to
 * virtual members at 0x09CE55E8 and 0x09CE55F8.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off
/* unit_09C5A640: 0x09C5A640-0x09C5AA50, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5A640_game_sub.
 * Owns its jump table (0x09CF9920, 0x38 bytes, .rodata) and its
 * pointer-to-member constants (12 bytes each, .data) at 0x09CE55E8
 * ({0, 0x24, 0} = C::v7) and 0x09CE55F8 ({0, 0x20, 0} = C::v6).
 * Speed setting: the float constants are built with lui / ori.
 * The 0.0004f and 0.01f constants are one ulp above the nearest float
 * (0x39D1B718, 0x3C23D70B); the literals reproduce the bit patterns.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_xform(Vec *v, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, int);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Unk09D19760_19030_0 *v);

void func_09C5A640_game_sub(Unk09D19760_19030_0 *o) {
    Vec v;
    char *r;
    UnkObj_A_80_110 *node;

    o->unk38 = 0;
    switch (o->unk24) {
    case 0:
        o->unk38 = -4;
        break;
    case 2:
        break;
    case 4:
        o->unk3A = func_088900C4(D_08A631A0, 1);
        break;
    case 5:
        o->unk3C *= 0.8f + 0.0004000000189989805f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        break;
    case 7:
        o->unk3C *= 0.8f + 0.0004000000189989805f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        o->unk3A = func_088900C4(D_08A631A0, 1);
        break;
    case 6:
        o->unk2A = func_088900C4(D_08A631A0, 1) % 3;
        break;
    case 8:
        v.x = 0.010000000707805157f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
        v.y = 5.0f + 0.010000000707805157f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        v.z = 0.0f;
        node = func_0886421C((UnkObj_A_80 *)(((char *)o->unkC) + 0x80), o->unk29);
        vec_xform(&v, (Mtx *)node->unkD0);
        o->unk10[0] = node->unkD0[12];
        o->unk10[1] = node->unkD0[13];
        o->unk10[2] = node->unkD0[14];
        o->unk10[0] += v.x;
        o->unk10[1] += v.y;
        o->unk10[2] += v.z;
        break;
    case 9:
    case 10:
    case 11:
        if (o->unk29 & 1) {
            o->unk38 = -8;
        }
        o->unk2A = func_088900C4(D_08A631A0, 1) >> 8;
        o->unk2B = func_088900C4(D_08A631A0, 1) >> 8;
        o->unk3A = func_088900C4(D_08A631A0, 1);
        break;
    case 12:
        o->unk3C = 2.0f;
    case 1:
    case 3:
    default:
        o->unk2A = func_088900C4(D_08A631A0, 1) >> 8;
        o->unk2B += (u8)(((func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800) >> 8);
        o->unk3A += (s16)((func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800);
        break;
    }
    *(char **)&o->unk44 = r = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 2, 0);
    if (r == 0) {
        o->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        return;
    }
    o->unk41 = 1;
    func_09C56DF8_game_sub(o->unk44, o);
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            o->unk4C = pm;
        }
    }
}
}
