/* unit_09CB1ED8: 0x09CB1ED8-0x09CB22E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1ED8_game_sub.
 * After it, the two copies of the inline functions of unk_atan2.h.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_mtx.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09CB1ED8_game_sub: when owner is set and (kind is 7 or
 * func_08865BAC(owner) is true), allocates an object with
 * func_09C308E0_game_sub, initialises it (func_09C56ED8_game_sub), stores
 * the owner and the arguments; kind 7 sets flag 4. For kind 3, derives two
 * angles from the owner's matrix 0x12 and places the object at the matrix
 * origin offset by a transformed vector. Then pushes it at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at +0x19034).
 * Names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern Unk089BE0E8 *func_09C308E0_game_sub(Unk09D19760 *);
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

void func_09CB1ED8_game_sub(UnkObj_A *owner, u8 kind, u8 b2A, f32 f3C, u8 b360) {
    Unk089BE0E8 *o;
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
    } else if ((func_08865BAC(owner) & 0xFF) == 0) {
        return;
    }
    o = func_09C308E0_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return;
    }
    (o)->func_09C56ED8_game_sub();
    o->unkC = owner;
    o->unk24 = kind;
    o->unk3C = f3C;
    o->unk2A = b2A;
    o->unk360 = b360;
    if (flag == 1) {
        o->unk48 |= 4;
    }
    if (o->unk24 == 3) {
        m = func_08865F68(owner, 0x12);
        o->unk3A = (s16)(s32)(0.5f + 65536.0f * func_09CB2178_game_sub(m->r[0].x, m->r[0].z) / 6.2831855f);
        *(s16 *)&o->unk362 = (s16)(s32)(0.5f + 65536.0f * -func_09CB2178_game_sub(m->r[0].y,
            func_09CB2150_game_sub(m->r[0].x * m->r[0].x + m->r[0].z * m->r[0].z)) / 6.2831855f);
        o->unk10.x = m->r[3].x;
        o->unk10.y = m->r[3].y;
        o->unk10.z = m->r[3].z;
        vec_set(&v, -110.0f, 0.0f, 0.0f, 0.0f);
        vec_xform(m, &v, &v);
        func_08897BD8(&o->unk10, &o->unk10, &v);
    }
    w = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (w->unk19030.unk0 != 0) {
        o->unk4 = w->unk19030.unk0;
        w->unk19030.unk0->unk8 = o;
    }
    w->unk19030.unk0 = o;
    w->unk19030.unk4++;
}

}

#define VFPU_SQRT func_09CB2150_game_sub
#define VFPU_ATAN2 func_09CB2178_game_sub
#include "unk_atan2.h"
