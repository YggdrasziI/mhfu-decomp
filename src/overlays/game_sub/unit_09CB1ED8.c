/* unit_09CB1ED8: 0x09CB1ED8-0x09CB2150, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1ED8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09CB1ED8_game_sub: when owner is set and (kind is 7 or
 * func_08865BAC(owner) is true), allocates an object with
 * func_09C308E0_game_sub, initialises it (func_09C56ED8_game_sub), stores
 * the owner and the arguments; kind 7 sets flag 4. For kind 3, derives two
 * angles from the owner's matrix 0x12 and places the object at the matrix
 * origin offset by a transformed vector. Then pushes it at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at +0x19034).
 * Names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[0x4];
    u8 kind;
    char pad25[0x5];
    u8 b2A;
    char pad2B[0xF];
    s16 h3A;
    f32 f3C;
    char pad40[0x8];
    u32 flags;
    char pad4C[0x360 - 0x4C];
    u8 b360;
    char pad361;
    s16 h362;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern Obj *func_09C308E0_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern f32 func_09CB2150_game_sub(f32);
extern f32 func_09CB2178_game_sub(f32, f32);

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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

void func_09CB1ED8_game_sub(char *owner, u8 kind, u8 b2A, f32 f3C, u8 b360) {
    Obj *o;
    Mtx *m;
    Vec v;
    Unk09D19760 *w;
    u8 flag;

    if (owner == 0) {
        return;
    }
    flag = 0;
    if (kind == 7) {
        flag = 1;
    } else if ((func_08865BAC((UnkObj_A *)owner) & 0xFF) == 0) {
        return;
    }
    o = func_09C308E0_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
    o->owner = owner;
    o->kind = kind;
    o->f3C = f3C;
    o->b2A = b2A;
    o->b360 = b360;
    if (flag == 1) {
        o->flags |= 4;
    }
    if (o->kind == 3) {
        m = func_08865F68((UnkObj_A *)owner, 0x12);
        o->h3A = (s16)(s32)(0.5f + 65536.0f * func_09CB2178_game_sub(m->r[0].x, m->r[0].z) / 6.2831855f);
        o->h362 = (s16)(s32)(0.5f + 65536.0f * -func_09CB2178_game_sub(m->r[0].y,
            func_09CB2150_game_sub(m->r[0].x * m->r[0].x + m->r[0].z * m->r[0].z)) / 6.2831855f);
        o->pos.x = m->r[3].x;
        o->pos.y = m->r[3].y;
        o->pos.z = m->r[3].z;
        vec_set(&v, -110.0f, 0.0f, 0.0f, 0.0f);
        vec_xform(m, &v, &v);
        func_08897BD8(&o->pos, &o->pos, &v);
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
