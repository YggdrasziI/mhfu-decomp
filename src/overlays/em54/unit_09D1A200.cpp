/* unit_09D1A200: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em54.
 * Destructor: gives the node at +0x84 and the nodes of the parts (0x50-byte
 * records from +0x100, count by kind in D_09D350A0_em54) back to D_09C18FD0_game_task.
 * Names are hypotheses read from the code.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef short s16;
typedef int s32;
typedef unsigned char u8;

typedef struct Part {
    char pad0[0x30];
    char *node;
    char pad34[0x1C];
} Part;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x20];
    Part part[6];
} Obj;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" s16 D_09D350A0_em54[];
extern "C" void func_09B66CF8(Unk09C18FD0 *, char *);

Unk089BEB90::~Unk089BEB90() {
    Obj *o = (Obj *)this;
    Part *e;
    s16 i;
    s16 n;

    e = o->part;
    if (((char *)o->base.unk84) != 0) {
        func_09B66CF8(D_09C18FD0_game_task, ((char *)o->base.unk84));
    }
    n = D_09D350A0_em54[o->base.unkD];
    for (i = 0; i < n; i++, e++) {
        if (e->node != 0) {
            func_09B66CF8(D_09C18FD0_game_task, e->node);
        }
    }
}
