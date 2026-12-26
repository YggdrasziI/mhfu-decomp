/* unit_09AF3398: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF3398_lobby_task.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_mtx.h"
#include "unk_lists.h"

/* Creates a particle at a joint of its owner, shifted by an offset turned with the heading.
 * Owns the offset D_09B0D900 (four floats) and one pointer to a virtual member:
 * D_09B0D910 {0, 0x24, 0}. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void mtx_rot_y(Mtx *dst, f32 a) {
    f32 *pa = &a;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09B0D7D0_lobby_task[];
extern char D_09B0D808_lobby_task[];

extern Unk089BB09C *func_09C30DA0(Unk09D19760 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);

static inline void set_pm(Unk089BB09C *o, PMF pm) {
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09AF3398_lobby_task(UnkObj_A *owner, u8 kind) {
    Unk089BB09C *o;
    Unk09D19760 *p;

    o = func_09C30DA0(D_09D19760);
    if (o == 0) {
        return;
    }
    o->func_09C56ED8_game_sub();
    o->unk24 = kind;
    o->unkC = owner;
    o->unk60 = 0x25;
    o->unk62 = 0x1E;
    Mtx m;
    Vec v = {7.6f, 2.6f, 13.0f, 0.0f};
    if (o->unk24 == 2) {
        v.x = -v.x;
    }
    mtx_rot_y(&m, 6.2831855f * (360.0f * (f32)o->unkC->unk1F4 / 65536.0f / 360.0f));
    vec_xform(&m, &v, &v);
    func_08865F24(o->unkC, &o->unk70, 10);
    vec_add(&o->unk70, &v, &o->unk70);
    o->unk10 = o->unk70;
    o->unkA0.x = 0.0f;
    o->unkA0.y = 0.0f;
    o->unkA0.z = 6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f);
    vec_zero(&o->unk90);
    o->unk80.x = 0.0f;
    o->unk80.y = -(20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 10)) / (f32)(u32)o->unk62;
    o->unk80.z = 0.0f;
    o->unkB0.w = 0.8f + (f32)(func_088900C4(D_08A631A0, 1) % 4) / 10.0f;
    o->unkC0 = D_09B0D7D0_lobby_task;
    o->unkC4 = D_09B0D808_lobby_task;
    p = D_09D19760;
    o->unk8 = 0;
    o->unk4 = 0;
    if (p->unk19030.unk0 != 0) {
        o->unk4 = p->unk19030.unk0;
        p->unk19030.unk0->unk8 = o;
    }
    p->unk19030.unk0 = o;
    p->unk19030.unk4++;
    if (o->func_09AF4028_lobby_task() == 0) {
        set_pm(o, &Unk09D19760_19030_0::vfunc_24);
    }
}

}
