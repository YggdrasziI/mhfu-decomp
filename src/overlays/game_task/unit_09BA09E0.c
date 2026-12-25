/* unit_09BA09E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA09E0_game_task, and its jump
 * table jtbl_09C106C0_game_task (30 words, 0x09C106C0-0x09C10737).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern void func_09BA0BD8_game_task(UnkObj_A *, s32);
extern void func_09BA1008_game_task(UnkObj_A *, s32);
extern void func_09BA14D8_game_task(Unk09A652A0 *, s32);
extern void func_09BA1D38_game_task(Unk09A652A0 *);
extern void func_09BA1EB8_game_task(UnkObj_A *);
extern void func_09BA1F60_game_task(Unk09A652A0 *, s32);
extern void func_09BA2508_game_task(UnkObj_A *, s32);

void func_09BA09E0_game_task(UnkObj_A *obj) {
    switch (obj->unk299) {
    case 0: func_09BA0BD8_game_task((UnkObj_A *)(char *)obj, 0); break;
    case 1: func_09BA1008_game_task((UnkObj_A *)(char *)obj, 0); break;
    case 2: func_09BA14D8_game_task((Unk09A652A0 *)(char *)obj, 0); break;
    case 3: func_09BA1D38_game_task((Unk09A652A0 *)(char *)obj); break;
    case 4: func_09BA1EB8_game_task(obj); break;
    case 5: func_09BA0BD8_game_task((UnkObj_A *)(char *)obj, 1); break;
    case 6: func_09BA0BD8_game_task((UnkObj_A *)(char *)obj, 2); break;
    case 7: func_09BA0BD8_game_task((UnkObj_A *)(char *)obj, 3); break;
    case 8: func_09BA0BD8_game_task((UnkObj_A *)(char *)obj, 4); break;
    case 9: func_09BA1008_game_task((UnkObj_A *)(char *)obj, 1); break;
    case 10: func_09BA1008_game_task((UnkObj_A *)(char *)obj, 2); break;
    case 11: func_09BA1008_game_task((UnkObj_A *)(char *)obj, 3); break;
    case 12: func_09BA1008_game_task((UnkObj_A *)(char *)obj, 4); break;
    case 14: func_09BA14D8_game_task((Unk09A652A0 *)(char *)obj, 2); break;
    case 15: func_09BA14D8_game_task((Unk09A652A0 *)(char *)obj, 3); break;
    case 16: func_09BA14D8_game_task((Unk09A652A0 *)(char *)obj, 4); break;
    case 17: func_09BA14D8_game_task((Unk09A652A0 *)(char *)obj, 5); break;
    case 18: func_09BA14D8_game_task((Unk09A652A0 *)(char *)obj, 6); break;
    case 19: func_09BA1F60_game_task((Unk09A652A0 *)(char *)obj, 0); break;
    case 20: func_09BA1F60_game_task((Unk09A652A0 *)(char *)obj, 1); break;
    case 21: func_09BA1F60_game_task((Unk09A652A0 *)(char *)obj, 2); break;
    case 22: func_09BA1F60_game_task((Unk09A652A0 *)(char *)obj, 3); break;
    case 24: func_09BA1F60_game_task((Unk09A652A0 *)(char *)obj, 5); break;
    case 25: func_09BA1F60_game_task((Unk09A652A0 *)(char *)obj, 6); break;
    case 26: func_09BA2508_game_task(obj, 0); break;
    case 27: func_09BA2508_game_task(obj, 1); break;
    case 28: func_09BA2508_game_task(obj, 2); break;
    case 29: func_09BA2508_game_task(obj, 3); break;
    }
}
