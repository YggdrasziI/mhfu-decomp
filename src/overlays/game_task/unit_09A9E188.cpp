/* unit_09A9E188: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9E188_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_xform(char *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
#define F(o, k) (*(f32 *)((char *)(o) + (k)))
#define W(o, k) (*(s32 *)((char *)(o) + (k)))
#define UW(o, k) (*(u32 *)((char *)(o) + (k)))
#define H(o, k) (*(s16 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))
#define B(o, k) (*(u8 *)((char *)(o) + (k)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern void func_09A6F4C0_game_task(Unk09A652A0 *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(Unk09A652A0 *, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09AA5170_game_task(Unk09A652A0 *, s32, s32);
extern void func_09A6A380_game_task(Unk09A652A0 *, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A8B478_game_task(Unk09A652A0 *);
extern s32 func_088D852C(Unk09A652A0 *, u16, f32, f32);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);
extern u8 func_08865CB8(Unk09A652A0 *, s32, s32);
void func_09A9E188_game_task(Unk09A652A0 *o, s32 arg1);
}

void func_09A9E188_game_task(Unk09A652A0 *o, s32 arg1)
{
    Vec in;
    Vec out;
    u8 r;
    u8 st;

    o->unk614 |= 4;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x600);
        o->unk3F4 = 0;
        o->unk630 = 0x1E;
        if (arg1 != 1) {
            if (o->unk324 != 3) {
                func_088D5C74(o, 3, 0, 0);
            }
        } else {
            func_088D5C74(o, 3, 4, 0x1E);
        }
        o->unk80.unk10[0].unk4 = 2.5f;
        F(o, 0xD4) = 2.5f;
        H(o, 0x320) = o->unk1F4;
        func_09AA5170_game_task(o, 0, 0);
        return;
    default:
    case 1:
        break;
    }
    o->unk80.unk10[0].unk4 = 2.5f;
    F(o, 0xD4) = 2.5f;
    func_09A6A380_game_task(o, -1);
    if (o->unk55A < 0x4C) {
        func_09A67778_game_task(o, 0, 0x22, 0);
        return;
    }
    if ((o->unk484 & 0x4000) && o->unk55A >= 0x4B && func_0884FA5C(D_089CC438, 1) == 0) {
        H(o, 0x320) = o->unk1F4;
        o->vfunc_6C(0, 0x1C, 4);
        return;
    }
    if (o->unk49E >= 0x28) {
        func_09A8B478_game_task(o);
    }
    if (func_088D852C(o, 0, 85.0f, -60.0f) != 0) {
        H(o, 0x320) = o->unk1F4;
        func_09A67778_game_task(o, 0, 6, 0);
        return;
    }
    if ((s32)((o->unk111C & 0x100) != 0) == 1 && (u16)(o->unk2C0 - o->unk1F4 + 0x2000) > 0x4000) {
        func_09A67778_game_task(o, 0, 0x20, 0);
        return;
    }
    in.z = 5.0f;
    in.x = 0.0f;
    in.y = 0.0f;
    in.w = 0.0f;
    vec_xform((char *)o->unk10, &in, &out);
    o->unk200 += out.x;
    o->unk208 += out.z;
    if ((s32)(o->unk1E6 == D_089CC438->unk28) != 0) {
        r = func_09AA5EB0_game_task(o);
        if (r != 5 && ((s32)(o->unk1E6 == D_089CC438->unk28) == 1 ||
                   (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0)) {
            if (func_08865CB8(o, 0, 0x22) == 0 || o->unk55A > 0) {
            if (r == 3) {
                if (o->unk630 == 0) {
                    func_09A67778_game_task(o, 0, 0x24, 0);
                } else {
                    func_09AA5170_game_task(o, 0, 0);
                }
            } else {
                o->unk614 |= 4;
                func_09A67778_game_task(o, 0, 0x2C, 0);
            }
            } else {
                o->vfunc_6C(0, 0x21, 0);
            }
        } else {
            func_09AA5170_game_task(o, 0, 0);
        }
        if (o->unk1E0 != 0) {
            o->vfunc_6C(0, 0x3B, 0);
        }
    }
}
