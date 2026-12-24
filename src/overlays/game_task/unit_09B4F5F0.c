/* unit_09B4F5F0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B4F5F0_game_task, and its jump
 * table jtbl_09C0F5A0_game_task (11 words + 1 padding word).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09B4E8A8_game_task(UnkObj_A *, short);
extern void func_09B4EAB8_game_task(UnkObj_A *);
extern void func_09B4EC08_game_task(UnkObj_A *);
extern void func_09B4ECC0_game_task(UnkObj_A *);
extern void func_09B4EE60_game_task(UnkObj_A *);
extern void func_09B4F018_game_task(UnkObj_A *, s32);
extern void func_09B4F1B0_game_task(void *);
extern void func_09B4F368_game_task(void *);
extern void func_09B4F370_game_task(void *);

void func_09B4F5F0_game_task(void *obj) {
    switch (*((u8 *)obj + 0x299)) {
    case 0:
        func_09B4E8A8_game_task((UnkObj_A *)obj, 0);
        break;
    case 1:
        func_09B4EAB8_game_task((UnkObj_A *)obj);
        break;
    case 2:
        func_09B4E8A8_game_task((UnkObj_A *)obj, 1);
        break;
    case 3:
        func_09B4EC08_game_task((UnkObj_A *)obj);
        break;
    case 4:
        func_09B4ECC0_game_task((UnkObj_A *)obj);
        break;
    case 5:
        func_09B4EE60_game_task((UnkObj_A *)obj);
        break;
    case 6:
        func_09B4F018_game_task((UnkObj_A *)obj, 0);
        break;
    case 7:
        func_09B4F018_game_task((UnkObj_A *)obj, 1);
        break;
    case 8:
        func_09B4F1B0_game_task(obj);
        break;
    case 9:
        func_09B4F368_game_task(obj);
        break;
    case 10:
        func_09B4F370_game_task(obj);
        break;
    }
}
