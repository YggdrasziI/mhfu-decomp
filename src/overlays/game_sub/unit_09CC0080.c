/* unit_09CC0080: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC0080_game_sub.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CC0080_game_sub (game_sub.ovl, ULES01213)
 *
 * Three-state update: in state 0, when the flag at 0x419 of the game
 * record is set, plays effects 0x1A/0x1B on the first live entity of kind 7
 * or 50, starts three effects at the info points and goes to state 1; in
 * state 1, moves two floats by a fifth of the info steps for five frames,
 * then copies the info position and goes to state 2. Names are hypotheses
 * read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Info {
    char pad00[2];
    s16 h02;            /* 0x02 */
    u8 b04;             /* 0x04 */
    char pad05[0xC - 0x05];
    f32 f0C;            /* 0x0C */
    f32 f10;            /* 0x10 */
    char pad14[0x30 - 0x14];
    Vec v30;            /* 0x30 */
    Vec *p40;           /* 0x40 */
    Vec *p44;           /* 0x44 */
} Info;

typedef struct Obj {
    char pad00[0x18];
    u8 b18;             /* 0x18 */
    char pad19[0x34 - 0x19];
    Info *info;         /* 0x34 */
    u8 state;           /* 0x38 */
    char pad39;
    s16 timer;          /* 0x3A */
    s16 h3C;            /* 0x3C */
    char pad3E[2];
    f32 f40;            /* 0x40 */
    char pad44[0x50 - 0x44];
    Vec v50;            /* 0x50 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;
extern s8 D_089AA1C8[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, u8, Vec *, s32);
extern void func_09C6F4B8_game_sub(Vec *, s32, f32);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CC0080_game_sub(Obj *o) {
    char *e;
    s32 i;
    s32 j;

    switch (o->state) {
    case 0:
        if (D_089CC438->unk419 & 1) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0, i);
                if (e == 0) {
                    continue;
                }
                if ((u8)func_08865BAC((UnkObj_A *)e) == 1) {
                    u8 k = *(u8 *)(e + 0x1E8);
                    if (k == 7 || k == 50) {
                        if (o->info->b04 == 1) {
                            func_09ACB3E0((UnkObj_A *)e, 0x1A, D_089AA1C8[k], 0x80, o->b18, o->info->p40, 5);
                            func_09ACB3E0((UnkObj_A *)e, 0x1B, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, o->b18, o->info->p40 + 1, 5);
                            break;
                        }
                    }
                }
            }
            if (o->info->b04 == 1) {
                for (j = 0; j < 3; j++) {
                    func_09C6F4B8_game_sub(&o->info->p44[j], 0, 25.0f);
                }
            }
            o->state++;
        }
        break;
    case 1:
        o->v50.y += o->info->f0C / 5.0f;
        o->f40 += o->info->f10 / 5.0f;
        if (++o->timer >= 5) {
            vec_copy(&o->v50, &o->info->v30);
            o->f40 = o->info->f10;
            o->h3C = o->info->h02;
            o->state++;
        }
        break;
    case 2:
        break;
    }
}
