/* unit_09B6D1E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D1E8_game_task.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x37];
    u8 b117;
} Obj;

extern char D_089BD3A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void *func_09B67110_game_task(Unk09C18FD0_502C *, s16);
extern void func_09B67160_game_task(s32);
extern void func_09B72DB8_game_task(Unk09C18FD0_502C *);

Obj *func_09B6D1E8_game_task(Obj *o, s16 flag) {
    if (o != 0) {
        *(char **)(char **)(char **)&o->base.unk0 = &D_089BD3A0;
        if (((char *)o->base.unk84) != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, ((char *)o->base.unk84));
        }
        if (o->b117 > 0) {
            func_09B72DB8_game_task((Unk09C18FD0_502C *)o);
        }
        func_09B67110_game_task((Unk09C18FD0_502C *)o, 0);
        if (flag > 0) {
            func_09B67160_game_task((s32)o);
        }
    }
    return o;
}
