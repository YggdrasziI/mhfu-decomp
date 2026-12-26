/* unit_09AF64E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF64E0_lobby_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_mtx.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define ANGR(x) ((u16)(s32)(0.5f + 65536.0f * (x) / 6.2831855f))

extern "C" {

extern Unk09D19760 *D_09D19760;
extern Unk089BB114 *func_09C31148(Unk09D19760 *);
extern void func_09C85AF0(Vec *, s32, u16, u16);
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

static inline void vec_copy_to(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

static inline void mtx_make_rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Vec *dst, Vec *v, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void store_pm(Unk089BB114 *o, PMF pm) {
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09AF64E0_lobby_task(s32 kind, s32 time, UnkObj_A *ent, f32 speed) {
    Unk089BB114 *o;
    Unk09D19760 *g;

    o = func_09C31148(D_09D19760);
    if (o == 0) {
        return;
    }
    o->func_09C56ED8_game_sub();
    o->unk24 = kind;
    o->unk62 = time;
    o->unkC = ent;
    o->unk60 = 0x29;
    vec_copy_to(&o->unk10, &o->unkC->unk200);
    vec_copy_to(&o->unk70, &o->unkC->unk200);
    vec_set(&o->unk90, -0.17453294f, ANG(o->unkC->unk1F4), 0.0f, 0.0f);
    {
        Mtx m;
        Vec ofs = { 220.0f, 105.0f, 5.0f, 0.0f };

        mtx_make_rot_y(&m, o->unk90.y - 1.5707964f);
        vec_xform(&ofs, &ofs, &m);
        vec_add(&ofs, &o->unk10, &o->unk10);
    }
    vec_set(&o->unkA0, 1.0f, 1.0f, 1.0f, 0.0f);
    o->unk3C = 0.0f;
    vec_set(&o->unk80, 0.0f, 10.0f, 200.0f * speed, 0.0f);
    func_09C85AF0(&o->unk10, 0xA, ANGR(o->unk90.x), ANGR(o->unk90.y) - 0x4000);
    func_08883988(D_08A62D8C, 6, 0x38, 0, 0x80, o->unk24, 0, 0, 0);
    o->unkB0 = 0;
    g = D_09D19760;
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4++;
    if (o->func_09AF71E0_lobby_task() == 0) {
        store_pm(o, &Unk09D19760_19030_0::vfunc_24);
    }
}

}
