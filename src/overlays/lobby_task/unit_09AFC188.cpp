/* unit_09AFC188: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC188_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_main.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class (vptr at +0): only the slot numbers are known. */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Def {
    u8 flags;
    s8 id;
    s16 h2;
    s16 x;
    s16 y;
    s16 z;
} Def;

typedef struct Obj {
    char pad0[0x34];
    Def *def;
    u8 b38;
    u8 pad39;
    u16 h3A;
    s16 h3C;
    u16 pad3E;
    Vec pos;
} Obj;

extern "C" {
extern Unk09CFB898 *D_09CFB898;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_09C1C108(Unk09CFB898 *);
extern s32 func_09C1B600(Unk09CFB898 *);
extern char *func_09ADC408_lobby_task(Unk09B23A98 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline s32 is_two(char *e) {
    return *(u8 *)(e + 0x4FB) == 2;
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

static inline void set_next(char *o) {
    PMF pm = &C::v4;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

void func_09AFC188_lobby_task(Obj *o) {
    if (o->def->flags & 1) {
        char *e;
        s32 i;

        if (func_09C1C108(D_09CFB898) != 2) {
            return;
        }
        if (func_09C1B600(D_09CFB898) <= o->def->id) {
            return;
        }
        i = 0;
        while ((e = func_09ADC408_lobby_task(D_09B23A98_lobby_task, i++)) != 0) {
            if (*(u16 *)(e + 0x1E6) == o->def->id) {
                if (is_two(e) == 0) {
                    return;
                }
            }
        }
    }
    o->b38 = 0;
    o->h3A = func_088900C4(D_08A631A0, 1) & 0xF;
    o->h3C = o->def->y > 20 ? 0 : 0x2E;
    vec_set(&o->pos, o->def->x, o->def->y, o->def->z, 0.0f);
    ((C *)o)->v4();
    set_next((char *)o);
}
}
