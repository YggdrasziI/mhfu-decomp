/* unit_09BB4D20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4D20_game_task.
 */
#include "unk_nodes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x5F5];
    u8 b5F5;
} Obj;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B65EA0_game_task(Unk09C18FD0 *, Obj *, s32);

void func_09BB4D20_game_task(Obj *p) {
    switch (p->b5F5 % 3) {
    case 0:
        func_09B65EA0_game_task(D_09C18FD0_game_task, p, 1);
        break;
    case 1:
        func_09B65EA0_game_task(D_09C18FD0_game_task, p, 2);
        break;
    case 2:
        func_09B65EA0_game_task(D_09C18FD0_game_task, p, 3);
        break;
    }
}
