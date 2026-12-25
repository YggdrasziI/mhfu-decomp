/* unit_09CCE8E8: 0x09CCE8E8-0x09CCE998, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCE8E8_game_sub.
 */

/* func_09CCE8E8_game_sub (game_sub.ovl, ULES01213)
 *
 * Writes a GE word, copies the position at 0x50 into the translation row
 * of the matrix at 0x60, uploads it (func_08862354), draws the model
 * (func_0886171C) and writes a closing GE word. Field names are hypotheses
 * read from the code.
 */
#include "unk_nodes.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} Mtx;

typedef struct Obj {
    Unk089BE1D0 base;
    u8 *unk34;
    char pad38[0x18];
    f32 x, y, z;        /* 0x50 */
    char pad5C[0x4];
    Mtx m;              /* 0x60 */
} Obj;

extern u32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(char *, s32, char *, s32);

void func_09CCE8E8_game_sub(Obj *o) {
    f32 x, y, z;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    z = o->z;
    y = o->y;
    x = o->x;
    o->m.m[12] = x;
    o->m.m[13] = y;
    o->m.m[14] = z;
    func_08862354(&o->m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), *o->unk34);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}
