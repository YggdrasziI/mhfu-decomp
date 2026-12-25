/* unit_09BB4E18: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4E18_game_task.
 * It owns the jump table jtbl_09C10C80_game_task (21 words).
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09BB4F80_game_task(Unk09A652A0 *, s32);
extern void func_09BB5340_game_task(Unk09A652A0 *, s32);
extern void func_09BB5730_game_task(Unk09A652A0 *, s32);
extern void func_09BB5AA8_game_task(UnkObj_A *);
extern void func_09BB5BC8_game_task(UnkObj_A *, s32);
extern void func_09BB5DD8_game_task(Unk09A652A0 *);
extern void func_09BB5F40_game_task(UnkObj_A *, s32);
extern void func_09BB62C8_game_task(UnkObj_A *);
extern void func_09BB6358_game_task(UnkObj_A *);

void func_09BB4E18_game_task(UnkObj_A *p) {
    switch (p->unk299) {
    case 0:
        func_09BB4F80_game_task((Unk09A652A0 *)p, 0);
        break;
    case 1:
        func_09BB5340_game_task((Unk09A652A0 *)p, 0);
        break;
    case 3:
        func_09BB5730_game_task((Unk09A652A0 *)p, 0);
        break;
    case 4:
        func_09BB5AA8_game_task(p);
        break;
    case 5:
        func_09BB5BC8_game_task(p, 0);
        break;
    case 6:
        func_09BB5DD8_game_task((Unk09A652A0 *)p);
        break;
    case 7:
        func_09BB5BC8_game_task(p, 1);
        break;
    case 8:
        func_09BB5F40_game_task(p, 0);
        break;
    case 9:
        func_09BB5340_game_task((Unk09A652A0 *)p, 1);
        break;
    case 10:
        func_09BB5F40_game_task(p, 1);
        break;
    case 11:
        func_09BB5340_game_task((Unk09A652A0 *)p, 2);
        break;
    case 13:
        func_09BB5730_game_task((Unk09A652A0 *)p, 1);
        break;
    case 14:
        func_09BB4F80_game_task((Unk09A652A0 *)p, 1);
        break;
    case 15:
        func_09BB5340_game_task((Unk09A652A0 *)p, 3);
        break;
    case 16:
        func_09BB62C8_game_task(p);
        break;
    case 17:
        func_09BB6358_game_task(p);
        break;
    case 18:
        func_09BB5F40_game_task(p, 2);
        break;
    case 19:
        func_09BB5340_game_task((Unk09A652A0 *)p, 4);
        break;
    case 20:
        func_09BB5340_game_task((Unk09A652A0 *)p, 5);
        break;
    }
}
