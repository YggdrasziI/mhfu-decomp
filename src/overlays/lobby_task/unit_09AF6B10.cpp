/* unit_09AF6B10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6B10_lobby_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760;
extern Unk09D19760_19030_0 *func_09C31148(Unk09D19760 *);
extern void func_09C56ED8(Unk09D19760_19030_0 *);
extern u8 func_09AF71E0_lobby_task(Unk09D19760_19030_0 *);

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

static inline void set_pm(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09AF6B10_lobby_task(s32 kind, s16 id, char *ent, Vec *pos, Vec *scale, u8 *col) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *g;

    o = func_09C31148(D_09D19760);
    if (o == 0) {
        return;
    }
    func_09C56ED8((Unk09D19760_19030_0 *)o);
    o->unk24 = kind;
    o->unkC = (UnkObj_A *)ent;
    o->unk28 = 0;
    *(u16 *)((char *)o + 0x60) = id;
    vec_copy(pos, (Vec *)o->unk10);
    vec_copy(pos, (Vec *)((char *)o + 0x70));
    vec_set((Vec *)((char *)o + 0xA0), scale->x, scale->y, scale->z, 0.0f);
    *(f32 *)((char *)o + 0x80) = (f32)(u32)col[0];
    *(f32 *)((char *)o + 0x84) = (f32)(u32)col[1];
    *(f32 *)((char *)o + 0x88) = (f32)(u32)col[2];
    vec_set((Vec *)((char *)o + 0x90), 0.0f, 0.0f, 0.0f, 0.0f);
    o->unk3C = 0.08726647f;
    *(char **)((char *)o + 0xB0) = 0;
    g = D_09D19760;
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4++;
    if (func_09AF71E0_lobby_task((Unk09D19760_19030_0 *)o) == 0) {
        set_pm(o);
    }
}

}
