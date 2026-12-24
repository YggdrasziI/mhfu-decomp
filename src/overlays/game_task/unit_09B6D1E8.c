/* unit_09B6D1E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6D1E8_game_task.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;
typedef unsigned char u8;

typedef struct Obj {
    char *vt;       /* 0x00 */
    char pad4[0x80];
    char *part;     /* 0x84 */
    char pad88[0x8F];
    u8 b117;
} Obj;

extern char D_089BD3A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, char *);
extern void *func_09B67110_game_task(void *, s16);
extern void func_09B67160_game_task(s32);
extern void func_09B72DB8_game_task(Obj *);

Obj *func_09B6D1E8_game_task(Obj *o, s16 flag) {
    if (o != 0) {
        o->vt = &D_089BD3A0;
        if (o->part != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, o->part);
        }
        if (o->b117 > 0) {
            func_09B72DB8_game_task(o);
        }
        func_09B67110_game_task(o, 0);
        if (flag > 0) {
            func_09B67160_game_task((s32)o);
        }
    }
    return o;
}
