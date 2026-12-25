/* unit_09CC5928: 0x09CC5928-0x09CC5A18, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC5928_game_sub.
 */

/* func_09CC5928_game_sub (game_sub.ovl, ULES01213)
 *
 * Sends a GE float24 value (command 0x4A) from the halfword at +0x3A
 * scaled by 0.25, copies the position at +0x70 to +0xB0, loads the
 * matrix at +0x80 and draws the model, then resets command 0x4A.
 * Field names are hypotheses read from the code.
 */

#include "unk_nodes.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    Unk089BE1D0 base;
    u8 *unk34;
    char pad38[0x2];
    u16 h3A;
    char pad3C[0x34];
    f32 x;
    f32 y;
    f32 z;
    char pad7C[0x4];
    f32 m[12];
    f32 px;
    f32 py;
    f32 pz;
} Obj;

extern s32 *D_089CC000;

extern void func_08862354(f32 *, char *);
extern void func_0886171C(char *, s32, char *, s32);

void func_09CC5928_game_sub(Obj *o) {
    f32 fa;
    f32 ax;
    f32 ay;
    f32 az;

    fa = 0.25f * (f32)(u32)o->h3A;
    *D_089CC000 = ((u32)*(s32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    az = o->z;
    ay = o->y;
    ax = o->x;
    o->px = ax;
    o->py = ay;
    o->pz = az;
    func_08862354(o->m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), *o->unk34);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
}
