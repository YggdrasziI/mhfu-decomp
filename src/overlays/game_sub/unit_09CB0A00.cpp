/* unit_09CB0A00: 0x09CB0A00-0x09CB0D70, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB0A00_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CB0A00_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears a few fields, copies the heading from
 * the owner (+0x1F4), gets a position from func_08865F24 and a matrix from
 * func_08865F68, sets the scale (+0x64) and the entry count (+0x41) by
 * kind, then sets up the 0x14-byte entries from +0x6C, each with an object
 * from func_09C336F0_game_sub linked by func_09C56DF8_game_sub (entries 0-5
 * through func_09CB1218_game_sub, 6-9 with random values), and stores the
 * pointer to member &C::v6 ({0, 0x20, 0}) at +0x4C if __ptmf_test passes.
 * Owns D_09CF6AE0_game_sub (12 bytes, the PMF constant) and the jump table
 * jtbl_09CFB2C0_game_sub (0x28).
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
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
};
typedef void (C::*PMF)();

typedef struct Ent {
    u8 b0;
    u8 b1;
    char pad2[2];
    char *obj;
    s16 h8;
    s16 hA;
    u16 hC;
    u16 hE;
    f32 f10;
} Ent;

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    char pad10[0x10];
    u32 w20;
    u8 kind;
    char pad25[4];
    u8 b29;
    char pad2A[0xE];
    s16 h38;
    s16 h3A;
    char pad3C[5];
    u8 count;
    char pad42[2];
    s32 w44;
    char pad48[4];
    PMF pm;
    char pad58[8];
    u8 b60;
    char pad61[3];
    f32 f64;
    char pad68[4];
    Ent ent[10];
    char *w134;
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089CC438 *D_089CC438;

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern char *func_08865F68(UnkObj_A *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);
extern void func_09CB1218_game_sub(Obj *o, Ent *e, u8 i);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09CB0A00_game_sub(Obj *o) {
    Vec v;
    Ent *e;
    s16 i;

    o->h38 = 0;
    o->b29 = 0;
    o->w44 = 0;
    o->h3A = *(s32 *)(o->owner + 0x1F4);
    o->b60 = 0;
    e = o->ent;
    func_08865F24((UnkObj_A *)o->owner, &v, 1);
    o->w134 = func_08865F68((UnkObj_A *)o->owner, 1);
    switch (o->kind) {
    case 0:
        o->f64 = 1.0f;
        o->count = 10;
        break;
    case 1:
        if (((u8 *)o->owner)[0x1E9] == 0) {
            o->f64 = 0.25f;
        } else {
            o->f64 = 1.0f;
        }
        o->count = 10;
        break;
    case 2:
        o->f64 = 1.0f;
        o->count = 6;
        break;
    }
    for (i = 0; i < 10; i++, e++) {
        e->obj = 0;
        if (i >= o->count) {
            break;
        }
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
        if (e->obj != 0) {
            switch (i) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                func_09CB1218_game_sub(o, e, i);
                break;
            case 6:
            case 7:
            case 8:
            case 9:
                e->b0 = 0;
                e->b1 = (s32)(10.0f + 5.0f * (f32)(u32)func_088526F8(D_089CC438));
                e->f10 = 45.0f * o->f64;
                e->h8 = 0;
                e->hA = 0;
                e->hC = 0xFFFF & (s32)(0.5f + 65536.0f * (360.0f * func_088526B4(D_089CC438)) / 360.0f);
                e->hE = 0xFFFF & (s32)(0.5f + 65536.0f * (30.0f * func_088526F8(D_089CC438) / 30.0f) / 360.0f);
                break;
            }
            func_09C56DF8_game_sub(e->obj, o);
            e->obj[0x20] = i;
            vec_copy(&v, (Vec *)(e->obj + 0x10));
        }
    }
    set_pm(o);
}

}
