/* unit_09A758C8: 0x09A758C8-0x09A75930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A758C8_game_task.
 */

#include "unk_model.h"
typedef signed short s16;
typedef int s32;
typedef unsigned char u8;

typedef struct {
    u8 b0[3];
    u8 b3;
    u8 pad[12];
} Ent;

typedef struct {
    u8 pad0[0x50];
    char *h50;
    u8 pad54[4];
    Ent *h58;
} Obj;

extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

void func_09A758C8_game_task(Obj *a0, s16 a1, s16 a2, u8 a3)
{
    Ent *e;
    u8 *p = func_08862768((UnkObj_A_50_0 *)a0->h50, a1, 0);
    e = &a0->h58[p[a2]];
    e->b3 = a3;
}
