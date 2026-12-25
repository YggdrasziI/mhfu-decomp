/* unit_09BB2AF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB2AF8_game_task.
 * Owns jtbl_09C10BB0_game_task (30 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern void func_09BB2D10_game_task(Unk09A652A0 *, s32);
extern void func_09BB3138_game_task(Unk09A652A0 *, s32);
extern void func_09BB3660_game_task(char *, s32);
extern void func_09BB3CD8_game_task(char *, s32);
extern void func_09BB3FA8_game_task(char *, s32);
extern void func_09BB4098_game_task(char *, s32);
extern void func_09BB4628_game_task(UnkObj_A *, s32);
extern void func_09BB3938_game_task(char *);
extern void func_09BB44A0_game_task(Unk09A652A0 *);

void func_09BB2AF8_game_task(UnkObj_A *o) {
    switch (o->unk299) {
    case 0:
        func_09BB2D10_game_task((Unk09A652A0 *)(char *)o, 0);
        break;
    case 1:
        func_09BB3138_game_task((Unk09A652A0 *)(char *)o, 0);
        break;
    case 2:
        func_09BB3660_game_task((char *)o, 0);
        break;
    case 3:
        func_09BB3938_game_task((char *)o);
        break;
    case 4:
        func_09BB3CD8_game_task((char *)o, 0);
        break;
    case 5:
        func_09BB3FA8_game_task((char *)o, 0);
        break;
    case 6:
        func_09BB4098_game_task((char *)o, 0);
        break;
    case 7:
        func_09BB44A0_game_task((Unk09A652A0 *)(char *)o);
        break;
    case 8:
        func_09BB2D10_game_task((Unk09A652A0 *)(char *)o, 1);
        break;
    case 9:
        func_09BB2D10_game_task((Unk09A652A0 *)(char *)o, 2);
        break;
    case 10:
        func_09BB2D10_game_task((Unk09A652A0 *)(char *)o, 3);
        break;
    case 11:
        func_09BB2D10_game_task((Unk09A652A0 *)(char *)o, 4);
        break;
    case 12:
        func_09BB3138_game_task((Unk09A652A0 *)(char *)o, 1);
        break;
    case 13:
        func_09BB3138_game_task((Unk09A652A0 *)(char *)o, 2);
        break;
    case 14:
        func_09BB4628_game_task((UnkObj_A *)(char *)o, 0);
        break;
    case 15:
        func_09BB3660_game_task((char *)o, 1);
        break;
    case 16:
        func_09BB3660_game_task((char *)o, 2);
        break;
    case 17:
        func_09BB3CD8_game_task((char *)o, 1);
        break;
    case 18:
        func_09BB3CD8_game_task((char *)o, 2);
        break;
    case 19:
        func_09BB4628_game_task((UnkObj_A *)(char *)o, 1);
        break;
    case 20:
        func_09BB4098_game_task((char *)o, 1);
        break;
    case 21:
        func_09BB3660_game_task((char *)o, 3);
        break;
    case 22:
        func_09BB3660_game_task((char *)o, 4);
        break;
    case 23:
        func_09BB3138_game_task((Unk09A652A0 *)(char *)o, 3);
        break;
    case 24:
        func_09BB3138_game_task((Unk09A652A0 *)(char *)o, 4);
        break;
    case 25:
        func_09BB3138_game_task((Unk09A652A0 *)(char *)o, 5);
        break;
    case 26:
        func_09BB3138_game_task((Unk09A652A0 *)(char *)o, 6);
        break;
    case 27:
        func_09BB3FA8_game_task((char *)o, 1);
        break;
    case 28:
        func_09BB2D10_game_task((Unk09A652A0 *)(char *)o, 5);
        break;
    case 29:
        func_09BB4098_game_task((char *)o, 2);
        break;
    }
}
