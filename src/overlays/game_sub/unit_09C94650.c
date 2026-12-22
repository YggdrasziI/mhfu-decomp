/* unit_09C94650: 0x09C94650-0x09C947B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C94650_game_sub.
 */
#include "unk_game.h"

/* func_09C94650_game_sub (game_sub.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} Vec;

extern Unk089CC438 *D_089CC438;
extern void func_09C670A8_game_sub(Vec *, s32, s32, f32, Vec *);

void func_09C94650_game_sub(void *self, Vec *p, u8 kind, f32 h, f32 f)
{
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Vec v;
    s32 flag;
    f32 *px;
    f32 *py;
    f32 *pz;
    f32 *pw;
    Vec *dst;

    flag = 0;
    w = 0.0f;
    z = p->z;
    x = p->x;
    y = 15.0f + h;
    dst = &v;
    px = &x;
    py = &y;
    pz = &z;
    pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
    if (D_089CC438->unk6AF0E == 0xEF) {
        flag = 1;
    }
    switch (kind) {
    case 0:
    default:
        func_09C670A8_game_sub(&v, 7, flag, f, 0);
        return;
    case 1:
        func_09C670A8_game_sub(&v, 3, flag, f, 0);
        v.y += 5.0f;
        func_09C670A8_game_sub(&v, 0, flag, f, 0);
        return;
    case 2:
        func_09C670A8_game_sub(&v, 4, flag, f, 0);
        v.y += 5.0f;
        func_09C670A8_game_sub(&v, 1, flag, f, 0);
        return;
    }
}
