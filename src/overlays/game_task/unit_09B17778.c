/* unit_09B17778: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B17778_game_task, and its jump
 * table jtbl_09C0E2B0_game_task (17 words + 1 padding word).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09B16FA0_game_task(void);
extern void func_09B16FA8_game_task(UnkObj_A *o);
extern void func_09B17020_game_task(UnkObj_A *o);
extern void func_09B17090_game_task(UnkObj_A *o);
extern void func_09B171D0_game_task(UnkObj_A *o);
extern void func_09B17248_game_task(UnkObj_A *o);
extern void func_09B172B8_game_task(UnkObj_A *o);
extern void func_09B17338_game_task(char *o, s32 alt);
extern void func_09B174C0_game_task(UnkObj_A *o);
extern void func_09B17540_game_task(char *o);
extern void func_09B175B8_game_task(UnkObj_A *o);
extern void func_09B17628_game_task(char *o);
extern void func_09B17698_game_task(UnkObj_A *o);
extern void func_09B17708_game_task(UnkObj_A *o);

void func_09B17778_game_task(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0:
        func_09B16FA0_game_task();
        break;
    case 1:
        func_09B16FA8_game_task((UnkObj_A *)o);
        break;
    case 2:
        func_09B17020_game_task((UnkObj_A *)o);
        break;
    case 3:
        func_09B17090_game_task((UnkObj_A *)o);
        break;
    case 4:
        func_09B171D0_game_task((UnkObj_A *)o);
        break;
    case 5:
        func_09B17248_game_task((UnkObj_A *)o);
        break;
    case 6:
        func_09B172B8_game_task((UnkObj_A *)o);
        break;
    case 7:
        func_09B17338_game_task(o, 0);
        break;
    case 8:
        func_09B174C0_game_task((UnkObj_A *)o);
        break;
    case 9:
        func_09B17540_game_task(o);
        break;
    case 10:
        func_09B175B8_game_task((UnkObj_A *)o);
        break;
    case 11:
        func_09B17628_game_task(o);
        break;
    case 12:
        func_09B16FA8_game_task((UnkObj_A *)o);
        break;
    case 13:
        func_09B17338_game_task(o, 1);
        break;
    case 14:
        func_09B174C0_game_task((UnkObj_A *)o);
        break;
    case 15:
        func_09B17698_game_task((UnkObj_A *)o);
        break;
    case 16:
        func_09B17708_game_task((UnkObj_A *)o);
        break;
    }
}
