/* unit_09C57960: func_09C57960_game_sub, overlay game_sub.ovl (ULES01213)
 * The pointer to member is a local initialised from a constant to a VIRTUAL
 * member: the compiler emits {0, 0x24, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CE54D0, with no
 * relocation. Offset 0x24 is the eighth virtual function (8-byte vtable
 * header). C is a placeholder class; v0..v7 are placeholder names.
 */

#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Obj {
    char pad0[0x10];
    f32 pos[3];
} Obj;

typedef struct Ent {
    Obj *obj;
    char pad4[0xC];
    f32 pos[3];
    char pad1C[4];
    f32 vel[3];
    char pad2C[4];
    f32 acc[3];
    char pad3C[4];
    s32 a;
    s32 b;
    s32 c;
    char pad4C[0x14];
} Ent;

extern "C" {
void func_09C57960_game_sub(Unk09D19760_19030_0 *arg0) {
    Ent *e;
    s32 i;

    e = (Ent *)((char *)arg0 + 0x60);
    if (arg0->unk38++ >= 30) {
        arg0->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            arg0->unk4C = pm;
        }
        return;
    }
    {
        arg0->unk48 |= 0x10;
        for (i = 0; i < 9; i++, e++) {
            e->pos[0] += e->vel[0];
            e->pos[1] += e->vel[1];
            e->pos[2] += e->vel[2];
            e->vel[0] += e->acc[0];
            e->vel[1] += e->acc[1];
            e->vel[2] += e->acc[2];
            e->a += 0x200;
            e->b += 0x240;
            e->c += 0x300;
            if (e->obj != 0) {
                e->obj->pos[0] = e->pos[0];
                e->obj->pos[1] = e->pos[1];
                e->obj->pos[2] = e->pos[2];
            }
        }
    }
}
}
