/* unit_09CB7FE0: 0x09CB7FE0-0x09CB80C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB7FE0_game_sub.
 */
#include "unk_main.h"

/* func_09CB7FE0_game_sub (game_sub.ovl, ULES01213)
 *
 * Picks a new slot (func_09CB7F40_game_sub), copies the 16-byte position of
 * that slot from the table D_09D1A0E8_game_sub to +0x10, resets a few
 * fields, sets 20.0f at +0x84, draws a delay (rand % 5 + 1) * 30 and a
 * direction (rand % 8, stored at +0x67, angle << 13 at +0x6E), then selects
 * entry 0 (func_09CB7DB8_game_sub). Names are hypotheses.
 */

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;        /* 0x10 */
    u8 b20[4];
    u8 b24;         /* 0x24 */
    char pad25[3];
    u8 b28;         /* 0x28 */
    char pad29[0x60 - 0x29];
    s8 slot;        /* 0x60 */
    char pad61[6];
    s8 dir;         /* 0x67 */
    char pad68[2];
    s16 timer;      /* 0x6A */
    s16 h6C;        /* 0x6C */
    s16 angle;      /* 0x6E */
    char pad70[0x84 - 0x70];
    f32 f84;        /* 0x84 */
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Vec *D_09D1A0E8_game_sub;
void func_09CB7F40_game_sub(Obj *o);
void func_09CB7DB8_game_sub(Obj *o, s32 idx);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CB7FE0_game_sub(Obj *o)
{
    func_09CB7F40_game_sub(o);
    vec_copy(&o->pos, &D_09D1A0E8_game_sub[o->slot]);
    o->angle = 0;
    o->f84 = 20.0f;
    o->b24 = 0;
    o->b28 = 0;
    o->timer = (func_088900C4(D_08A631A0, 1) % 5 + 1) * 30;
    o->h6C = 30;
    o->dir = (s32)func_088900C4(D_08A631A0, 1) % 8;
    o->angle = (u16)o->dir << 13;
    func_09CB7DB8_game_sub(o, 0);
}
