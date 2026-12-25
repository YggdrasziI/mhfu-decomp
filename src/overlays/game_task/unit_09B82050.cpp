/* unit_09B82050: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B82050_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef signed int s32;
typedef short s16;

typedef struct Part {
    s16 kind;       /* 0x0 */
    s16 h2;
    char *node;     /* 0x4 */
    s16 h8;
    s16 hA;
    s16 hC;
    s16 hE;
} Part;

typedef struct Obj {
    char *vt;
    char pad4[0x80];
    char *node;     /* 0x84 */
    char pad88[0x7C];
    Part part[3];   /* 0x104 */
} Obj;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09B66CF8_game_task(Unk09C18FD0 *, char *);

Unk089BD4B0::~Unk089BD4B0() {
    Obj *o = (Obj *)this;
    Part *p;
    s32 i;

    if (o->node != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, o->node);
    }
    p = o->part;
    for (i = 0; i < 3; i++, p++) {
        if (p->node != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, p->node);
            p->node = 0;
        }
    }
}
