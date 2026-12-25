/* unit_09AF2500: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2500_lobby_task.
 */
#include "unk_nodes.h"

/* Constructor: base constructor, method table, then the four vertices of the sprite. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Vtx {
    f32 u;
    f32 v;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    f32 x;
    f32 y;
    f32 z;
} Vtx;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x10];
    Vtx vtx[4];
} Obj;

extern char D_089BB074;
extern Vtx D_09B0D6E0_lobby_task[];
extern s32 func_09C56E00(Unk09D19760_19030_0 *);

Obj *func_09AF2500_lobby_task(Obj *o) {
    s32 i;

    func_09C56E00((Unk09D19760_19030_0 *)o);
    *(char **)&o->base.unk0 = &D_089BB074;
    for (i = 0; i < 4; i++) {
        o->vtx[i].u = D_09B0D6E0_lobby_task[i].u;
        o->vtx[i].v = D_09B0D6E0_lobby_task[i].v;
        o->vtx[i].r = D_09B0D6E0_lobby_task[i].r;
        o->vtx[i].g = D_09B0D6E0_lobby_task[i].g;
        o->vtx[i].b = D_09B0D6E0_lobby_task[i].b;
        o->vtx[i].a = D_09B0D6E0_lobby_task[i].a;
        o->vtx[i].x = D_09B0D6E0_lobby_task[i].x;
        o->vtx[i].y = D_09B0D6E0_lobby_task[i].y;
        o->vtx[i].z = D_09B0D6E0_lobby_task[i].z;
    }
    return o;
}
