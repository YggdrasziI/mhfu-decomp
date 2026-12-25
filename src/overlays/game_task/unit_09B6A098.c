/* unit_09B6A098: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A098_game_task.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;

typedef struct Ent { s32 f0; char *f4; s32 f8; s32 fC; } Ent;

extern char D_089BD35C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void *func_09B67110_game_task(Unk09C18FD0_502C *, s16);
extern void func_09B67160_game_task(s32);
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

Unk09C18FD0_502C *func_09B6A098_game_task(Unk09C18FD0_502C *arg0, s16 arg1) {
    Ent *e;
    s32 i;

    if (arg0 != 0) {
        arg0->unk0 = &D_089BD35C;
        if (arg0->unk84 != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, arg0->unk84);
        }
        e = (Ent *)((char *)arg0 + 0xE0);
        for (i = 0; i < 2; i++, e++) {
            if (e->f4 != 0) {
                func_09B66CF8_game_task(D_09C18FD0_game_task, (Unk09C18FD0_50A0 *)e->f4);
                e->f4 = 0;
            }
        }
        func_09B67110_game_task(arg0, 0);
        if (arg1 > 0) {
            func_09B67160_game_task((s32) arg0);
        }
    }
    return arg0;
}
