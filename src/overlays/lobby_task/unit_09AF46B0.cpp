/* unit_09AF46B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF46B0_lobby_task.
 * Owns 0x09B0D9F0 (16 bytes: 13041.0f, 0, 8456.0f, 0) and the pointer to a
 * virtual member at 0x09B0DA00 ({0, 0x24, 0} (C::v7)), 12 bytes.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760;
extern Unk09D19760_19030_0 *func_09C30ED8(Unk09D19760 *);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
extern u8 func_09AF5210_lobby_task(Unk09D19760_19030_0 *);

static inline void store_pm(Unk09D19760_19030_0 *o, PMF pm) {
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

static inline void link(Unk09D19760 *g, Unk09D19760_19030_0 *o) {
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4++;
}

void func_09AF46B0_lobby_task(u8 kind, Vec *pos, Mtx *mtx, char *owner, s16 delay) {
    Unk09D19760_19030_0 *o;

    o = func_09C30ED8(D_09D19760);
    if (o != 0) {
        func_09C56ED8((Unk09D19760_19030_0 *)o);
        o->unk24 = kind;
        *(u16 *)((char *)o + 0x60) = 0x37;
        *(u16 *)((char *)o + 0x62) = 30;
        o->unkC = (UnkObj_A *)owner;
        o->unk3A = delay;
        if (mtx != 0) {
            mtx_copy(mtx, (Mtx *)((char *)o + 0xA0));
        } else {
            mtx_identity((Mtx *)((char *)o + 0xA0));
        }
        vec_copy(pos, (Vec *)((char *)o + 0x70));
        vec_copy(pos, (Vec *)o->unk10);
        vec_set((Vec *)((char *)o + 0x90), 0.0f, 0.0f, 0.0f, 0.0f);
        {
            Vec target = {13041.0f, 0.0f, 8456.0f, 0.0f};
            Vec dir;
            vec_sub(&target, (Vec *)o->unk10, &dir);
            dir.y = 0.0f;
            vec_scale4(&dir, (Vec *)((char *)o + 0x80), 1.0f / (f32)*(u16 *)((char *)o + 0x62));
        }
        if (o->unk24 == 1) {
            *(f32 *)((char *)o + 0x84) = 100.0f;
        }
        link(D_09D19760, o);
        if (func_09AF5210_lobby_task((Unk09D19760_19030_0 *)o) == 0) {
            store_pm(o, &Unk09D19760_19030_0::vfunc_24);
        }
    }
}

}
