/* unit_09C6DD10: 0x09C6DD10-0x09C6E020, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6DD10_game_sub.
 * Owns the pointer-to-member constants D_09CE9FB0_game_sub,
 * D_09CE9FC0_game_sub and D_09CE9FD0_game_sub ({0, 0x24, 0} each) in its
 * .data, created in use order (FB0, FC0, FD0), 12 bytes each.
 */
#include "unk_sound.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09C6DD10_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Increments 0x38 and 0x2A, sets flag 0x10.
 * State 0: lowers the y of the object at 0x44 by count * 8/11; once below
 * this object's y, reads the record of func_09C343B0_game_sub for the id at
 * 0xB0: flag 0x20 clears flag 0x10, stores the PMF and calls
 * func_09C752D0_game_sub (when 0x200 matches the global id) and
 * func_09B64070; flag 0x10 snaps y, resets 0x38, advances the state and
 * calls func_08883B54 when 0x200 matches; otherwise clears flag 0x10 and
 * stores the PMF. Other states: after 10 ticks, clears flag 0x10 and stores
 * the PMF. Structure and member names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the descent test wraps the rest of
 * case 0 in one if followed by return (keeps the dead branch-likely copies
 * and unfilled b slots); explicit return in the 0x20 and 0x10 arms; the
 * tick test is written timer > 10 (slti at).
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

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

typedef struct Rec {
    char pad0[4];
    u16 flags;
} Rec;

typedef struct Ent {
    char pad0[0x50];
    u16 id;
} Ent;

typedef struct Obj {
    char pad0[0x10];
    f32 x;
    f32 y;
    char pad18[8];
    u32 w20;
    char pad24[5];
    u8 state;
    u8 count;
    char pad2B[0xD];
    s16 timer;
    char pad3A[0xA];
    char *p44;
    s32 flags;
    PMF pm;
    char pad58[8];
    Ent ent;
    char padB2[0x14E];
    u16 h200;
} Obj;

#define finish(o) do { (o)->flags &= ~0x10; { PMF pm = &C::v7; if (pm) { (o)->pm = pm; } } } while (0)

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0;
extern Unk09D19760 *D_09D19760_game_sub;

extern Rec *func_09C343B0_game_sub(Unk09D19760 *, u16);
extern void func_09C752D0_game_sub(char *, u8, f32);
extern void func_09B64070(Unk09C18FD0 *, char *, s32, u16, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void func_09C6DD10_game_sub(Obj *o) {
    Ent *e = &o->ent;
    u16 f;

    o->timer++;
    o->count++;
    o->flags |= 0x10;
    switch (o->state) {
    case 0:
        *(f32 *)(o->p44 + 0x14) += -0.72727275f * (f32)o->count;
        if (*(f32 *)(o->p44 + 0x14) < o->y) {
            f = func_09C343B0_game_sub(D_09D19760_game_sub, e->id)->flags;
            if (f & 0x20) {
                finish(o);
                if (o->h200 == D_089CC438->unk6AF0E) {
                    func_09C752D0_game_sub(o->p44 + 0x10, 0, 1.0f);
                }
                func_09B64070(D_09C18FD0, o->p44 + 0x10, 0, o->h200, 0);
                return;
            } else if (f & 0x10) {
                *(f32 *)(o->p44 + 0x14) = o->y;
                o->timer = 0;
                o->state++;
                if (o->h200 == D_089CC438->unk6AF0E) {
                    func_08883B54(D_08A62D8C, 1, 0x74, 0, 0x60, (u8)((o->w20 & 0xFF000000) >> 24),
                                  o->p44 + 0x10, 1, 0, 0, 0);
                }
                return;
            } else {
                finish(o);
            }
        }
        return;
    case 1:
    default:
        if (o->timer > 10) {
            finish(o);
        }
        break;
    }
}

}
