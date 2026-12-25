/* unit_09AF4958: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4958_lobby_task.
 * Owns 0x09B0DA10 (16 bytes: 0, 65.0f, 0, 0) and the pointer to a virtual
 * member at 0x09B0DA20 ({0, 0x24, 0} (C::v7)), 12 bytes.
 */
#include "unk_camera.h"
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

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760;
extern void func_08865F24(UnkObj_A *, Vec *, s16);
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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Vec *dst, Vec *src, Mtx *m) {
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

void func_09AF4958_lobby_task(char *src, s16 joint, u8 kind) {
    Unk09D19760_19030_0 *o;

    o = func_09C30ED8(D_09D19760);
    if (o != 0) {
        func_09C56ED8((Unk09D19760_19030_0 *)o);
        o->unk24 = kind;
        *(u16 *)((char *)o + 0x60) = 0x17;
        *(u16 *)((char *)o + 0x62) = 10;
        mtx_identity((Mtx *)((char *)o + 0xA0));
        {
            Vec pos;
            Vec ofs = {0.0f, 65.0f, 0.0f, 0.0f};
            func_08865F24((UnkObj_A *)src, &pos, joint);
            vec_xform(&ofs, &ofs, (Mtx *)D_089CBBE4->unkC80);
            vec_add(&pos, &ofs, &pos);
            vec_copy(&pos, (Vec *)((char *)o + 0x70));
            vec_copy(&pos, (Vec *)o->unk10);
        }
        vec_set((Vec *)((char *)o + 0x90), 0.0f, 0.0f, 0.0f, 0.0f);
        vec_set((Vec *)((char *)o + 0x80), 0.0f, 0.0f, 0.0f, 0.0f);
        link(D_09D19760, o);
        if (func_09AF5210_lobby_task((Unk09D19760_19030_0 *)o) == 0) {
            store_pm(o, &Unk09D19760_19030_0::vfunc_24);
        }
    }
}

}
