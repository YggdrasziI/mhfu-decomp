/* unit_09AF39B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF39B8_lobby_task.
 * Owns the pointer to a virtual member at 0x09B0D930 ({0, 0x24, 0} (C::v7)), 12 bytes.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09B0D888_lobby_task[];
extern char D_09B0D8D0_lobby_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk089BB09C *func_09C30DA0(Unk09D19760 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BB09C *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void link(Unk09D19760 *g, Unk089BB09C *o) {
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4++;
}

void func_09AF39B8_lobby_task(Vec *pos, u8 kind, u8 side, f32 grow) {
    Unk089BB09C *o;

    o = func_09C30DA0(D_09D19760);
    if (o != 0) {
        o->func_09C56ED8_game_sub();
        o->unk24 = kind;
        o->unk60 = 0x5E;
        o->unk62 = 10;
        o->unk28 = 0;
        o->unk2B = side;
        vec_copy(pos, &o->unk70);
        vec_copy(pos, &o->unk10);
        o->unk70.y += 20.0f;
        o->unk10.y += 20.0f;
        o->unkA0.x = 0.0f;
        o->unkA0.y = 0.0f;
        o->unkA0.z = ANG(func_088900C4(D_08A631A0, 1));
        vec_zero(&o->unk90);
        vec_set(&o->unkB0, 0.4f, 0.4f, 1.0f, grow);
        if (o->unk2B == 0) {
            o->unk80.x = -75.0f / (f32)o->unk62;
        } else {
            o->unk80.x = 62.0f / (f32)o->unk62;
        }
        o->unk80.y = 0.0f;
        o->unk80.z = 58.0f / (f32)o->unk62;
        o->unkC0 = D_09B0D888_lobby_task;
        o->unkC4 = D_09B0D8D0_lobby_task;
        link(D_09D19760, o);
        if (o->func_09AF4028_lobby_task() == 0) {
            set_pm(o);
        }
    }
}

}
