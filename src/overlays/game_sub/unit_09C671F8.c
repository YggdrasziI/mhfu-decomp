/* unit_09C671F8: 0x09C671F8-0x09C67344, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C671F8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09C671F8_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2DFC8_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner, two bytes, the scale, copies
 * the owner's vector at +0x200 to +0x10, sets the vector at +0x240 to
 * (s, s, s, 0), stores f13 at +0x14, and pushes it at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[0x4];
    u8 b24;
    char pad25[0x6];
    u8 b2B;
    char pad2C[0x10];
    f32 scale;
    char pad40[0x200];
    Vec v240;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2DFC8_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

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

void func_09C671F8_game_sub(char *owner, u8 a1, u8 a2, f32 scale, f32 f13) {
    Obj *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        o = func_09C2DFC8_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->owner = owner;
            o->b24 = a1;
            o->b2B = a2;
            o->scale = scale;
            vec_copy((Vec *)(owner + 0x200), &o->pos);
            vec_set(&o->v240, scale, scale, scale, 0.0f);
            o->pos.y = f13;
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
