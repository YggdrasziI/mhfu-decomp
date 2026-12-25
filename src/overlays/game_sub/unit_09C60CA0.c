/* unit_09C60CA0: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C60CA0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C60CA0_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C647B8_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the scale, calls func_08865F24 on its
 * vector at +0x10, copies col (or a zero vector) to +0x1E0, stores the
 * byte a3; kind 0 adds a second object of kind 1, kind 7 sets bit 2 of
 * +0x48; then pushes it at the head of the list at D_09D19760_game_sub +
 * 0x19030 (count at +0x19034). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char pad0C[0x4];
    Vec pos;
    char pad20[0xA];
    u8 b2A;
    char pad2B[0x11];
    f32 scale;
    char pad40[0x8];
    s32 flags;
    char pad4C[0x194];
    Vec col;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Obj *func_09C647B8_game_sub(UnkObj_A *, u8, s32);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

static inline void vec_copy(Vec *dst, Vec *src) {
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

void func_09C60CA0_game_sub(UnkObj_A *owner, u8 kind, s32 a2, s16 a3, f32 scale, Vec *col) {
    Obj *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC(owner) & 0xFF)) {
        o = func_09C647B8_game_sub(owner, kind, a2);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->scale = scale;
            func_08865F24(owner, &o->pos, a3);
            if (col != 0) {
                vec_copy(&o->col, col);
            } else {
                vec_set(&o->col, 0.0f, 0.0f, 0.0f, 0.0f);
            }
            o->b2A = a3;
            if ((u8)kind == 0) {
                func_09C60CA0_game_sub(owner, 1, a2, a3, scale, 0);
            } else if ((u8)kind == 7) {
                o->flags |= 4;
            }
            w = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (w->unk19030.unk0 != 0) {
                o->next = (Obj *)w->unk19030.unk0;
                w->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            w->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            w->unk19030.unk4++;
        }
    }
}
