/* unit_09AAEDB8: 0x09AAEDB8-0x09AAF0A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAEDB8_game_task.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AAEDB8_game_task: when bit 1 of +0x48 is set, sets the pointer to
 * member at +0x4C ({0, 0x24, 0} = &C::v7, unit's .data at 0x09BB82D0).
 * Otherwise, when the owner (+0xC) passes func_08865BAC and has bit 0x20 of
 * +0x638 set: every fourth step of the counter at +0x38 it spawns an effect
 * (func_09CADE18) at the owner's position with random angles, then looks up
 * the owner's id (+0x324) in the table D_09BB8168 and calls one of two
 * handlers, then func_09AAFA10_game_task, and advances the counter.
 * Structure and member names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0xC];
    UnkObj_A *owner;       /* 0xC */
    char pad10[0x28];
    s16 h38;            /* 0x38 */
    char pad3A[0xE];
    u32 w48;            /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    Vec v60;            /* 0x60 */
} Obj;

typedef struct Ent {
    s16 id;
    char pad2[0x12];
} Ent;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern Ent D_09BB8168_game_task[];
extern char D_09BB8038_game_task[];
extern char D_09BB8060_game_task[];
extern char D_09BB8088_game_task[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern void func_09AAF0A0_game_task(Obj *);
extern void func_09AAF490_game_task(Obj *, s32);
extern void func_09AAFA10_game_task(Obj *);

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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09AAEDB8_game_task(Obj *o) {
    Vec pos;
    Vec rot;
    Vec rot2;
    s32 i;
    s32 found;
    Unk09D19760 *base;
    u16 key;
    s16 id;

    if (!(bool)(o->w48 & 2) == 0) {
        set_pm(o);
        return;
    }
    if ((u8)func_08865BAC((UnkObj_A *)o->owner) != 0 && (s32)((((Unk09AC46B0 *)o->owner)->unk638 & 0x20) != 0) == 1) {
        if (o->h38 % 4 == 0) {
            func_08865F24((UnkObj_A *)o->owner, &pos, 0x10);
            vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
            vec_set(&rot2, 0.0f, 0.0f, (0.0034906587f + 0.008726647f * func_088526B4(D_089CC438)) / 6.0f, 0.0f);
            base = D_09D19760;
            func_09CADE18(0x214D, &base->unk19040[0], &base->unk19460[0], 0x20, 6, &pos, &rot, &o->v60,
                          D_09BB8038_game_task, &rot2, D_09BB8060_game_task, D_09BB8088_game_task);
        }
        found = -1;
        i = 0;
        if (D_09BB8168_game_task[0].id >= 0) {
            key = o->owner->unk324;
            for (; D_09BB8168_game_task[i].id >= 0; i++) {
                id = D_09BB8168_game_task[i].id;
                if (id == key) {
                    found = i;
                }
            }
        }
        if (found < 0) {
            func_09AAF0A0_game_task(o);
        } else {
            func_09AAF490_game_task(o, found);
        }
        func_09AAFA10_game_task(o);
        o->h38++;
    }
}

}
