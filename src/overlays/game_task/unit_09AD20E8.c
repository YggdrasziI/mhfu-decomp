/* unit_09AD20E8: 0x09AD20E8-0x09AD23D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD20E8_game_task.
 */
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_player.h"

/* func_09AD20E8_game_task (game_task.ovl, ULES01213)
 *
 * Names and structures are hypotheses read from the code. VFPU code in an
 * asm block.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ent {
    u8 pad0[0x8];
    s32 w8;
    u8 padC[0xC];
} Ent;

typedef struct Pt {
    Vec pos;
    f32 r;
    u8 b14;
    u8 b15;
    u8 b16;
    u8 pad17;
    u16 h18;
} Pt;

typedef struct Pl {
    char pad0[0x4];
    s32 w4;
    char pad8[0x292];
    u16 h29A;
} Pl;

typedef struct Obj {
    char pad_0[0x1E8];
    u8 b1E8;
    char pad_1E9[0x17];
    Vec pos;
    char pad_210[0x6C];
    u16 h27C;
    char pad_27E[0x2];
    u8 b280;
    char pad_281[0x19];
    u16 h29A;
    char pad_29C[0x1F8];
    s32 w494;
    char pad_498[0xB4];
    u8 b54C;
    u8 b54D;
    char pad_54E[0x26];
    u8 b574;
} Obj;

#include "unk_game.h"
#include "unk_records.h"

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09D1A060 *D_09D1A060;
extern Unk089CC438 *D_089CC438;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Ent D_09BC7E90_game_task[];

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09C3E2D0(Unk09D1A060 *, Vec *, Pt *, Vec *, u16);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

u8 func_09AD20E8_game_task(Obj *o) {
    f32 best;
    u8 found;
    u8 sel;
    s32 i;
    s32 n;
    s32 j;
    Ent *t;
    Pl *p;
    Pt *e;
    u8 r;
    f32 d;
    Vec a;
    Vec hit;

    best = -1.0f;
    found = 0;
    t = &D_09BC7E90_game_task[D_09BB89B0_game_task[o->b1E8].unk14C[1]];
    if (o->w494 <= t->w8 && o->b280 == 0) {
        n = 0;
        i = 0;
        do {
            p = (Pl *)func_088DCEBC(D_09A4F0C4, (u8)i);
            if (p != 0) {
                n++;
                if ((s32)((p->w4 & 1) != 0) == 0 || o->h29A != p->h29A) {
                    found++;
                }
            }
            i = (u8)(i + 1);
        } while (i < 4);
        if (found == n) {
            found = 0;
        } else {
            j = 0;
            found = 0;
            do {
                e = (Pt *)D_09C121B0_game_task->unk88[(u8)j];
                if (e != 0 && e->h18 == o->h29A) {
                    dist3(&e->pos, &o->pos, &d);
                    if (!(d > e->r)) {
                        found = 1;
                        if (best == -1.0f) {
                            best = d;
                            sel = (u8)j;
                        } else if (best > d) {
                            best = d;
                            sel = (u8)j;
                        }
                    }
                }
                j = (u8)(j + 1);
            } while (j < 32);
        }
    }
    if (found == 0) {
        o->b54C = 0xFF;
        o->b54D = 0xFF;
        o->b574 = 0xFF;
        return 0;
    }
    e = (Pt *)D_09C121B0_game_task->unk88[sel];
    a.x = o->pos.x;
    a.y = o->pos.y;
    a.z = o->pos.z;
    a.w = o->pos.w;
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) != 0) {
        r = func_09C3E2D0(D_09D1A060, &a, e, &hit, o->h27C | 0x4000);
    } else {
        r = func_09C3E2D0(D_09D1A060, &a, e, &hit, o->h27C);
    }
    if (r == 0) {
        o->b54C = e->b14;
        o->b54D = e->b15;
        o->b574 = e->b16;
        return 1;
    }
    o->b54C = 0xFF;
    o->b54D = 0xFF;
    o->b574 = 0xFF;
    return 0;
}
