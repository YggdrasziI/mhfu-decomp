/* unit_09AF46B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF46B0_lobby_task.
 * Owns 0x09B0D9F0 (16 bytes: 13041.0f, 0, 8456.0f, 0) and the pointer to a
 * virtual member at 0x09B0DA00 ({0, 0x24, 0} (C::v7)), 12 bytes.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_mtx.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BB0C4 *func_09C30ED8(Unk09D19760 *);

static inline void store_pm(Unk089BB0C4 *o, PMF pm) {
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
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

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale4(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, Mtx *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void link(Unk09D19760 *g, Unk089BB0C4 *o) {
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4++;
}

void func_09AF46B0_lobby_task(u8 kind, Vec *pos, Mtx *mtx, UnkObj_A *owner, s16 delay) {
    Unk089BB0C4 *o;

    o = func_09C30ED8(D_09D19760_game_sub);
    if (o != 0) {
        o->func_09C56ED8_game_sub();
        o->unk24 = kind;
        o->unk60 = 0x37;
        o->unk62 = 30;
        o->unkC = owner;
        o->unk3A = delay;
        if (mtx != 0) {
            mtx_copy(mtx, &o->unkA0);
        } else {
            mtx_identity(&o->unkA0);
        }
        vec_copy(pos, &o->unk70);
        vec_copy(pos, &o->unk10);
        vec_set(&o->unk90, 0.0f, 0.0f, 0.0f, 0.0f);
        {
            Vec target = {13041.0f, 0.0f, 8456.0f, 0.0f};
            Vec dir;
            vec_sub(&target, &o->unk10, &dir);
            dir.y = 0.0f;
            vec_scale4(&dir, &o->unk80, 1.0f / (f32)o->unk62);
        }
        if (o->unk24 == 1) {
            o->unk80.y = 100.0f;
        }
        link(D_09D19760_game_sub, o);
        if (o->func_09AF5210_lobby_task() == 0) {
            store_pm(o, &Unk09D19760_19030_0::vfunc_24);
        }
    }
}

}
