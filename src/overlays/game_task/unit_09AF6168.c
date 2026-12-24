/* unit_09AF6168: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6168_game_task.
 * Owns the jump table jtbl_09C0D760_game_task (.data, 13 words + 1 pad word).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09AF51C8_game_task(char *p);
extern void func_09AF5320_game_task(UnkObj_A *p);
extern void func_09AF5498_game_task(UnkObj_A *p);
extern void func_09AF55D8_game_task(char *p);
extern void func_09AF5788_game_task(UnkObj_A *p);
extern void func_09AF5890_game_task(UnkObj_A *p);
extern void func_09AF59D8_game_task(UnkObj_A *p);
extern void func_09AF5B20_game_task(UnkObj_A *p);
extern void func_09AF5C40_game_task(char *p);
extern void func_09AF5DD8_game_task(UnkObj_A *p);
extern void func_09AF5EF0_game_task(UnkObj_A *p);
extern void func_09AF6038_game_task(char *p);

void func_09AF6168_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09AF51C8_game_task(p);
        break;
    case 1:
        func_09AF5320_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09AF5498_game_task((UnkObj_A *)p);
        break;
    case 3:
        break;
    case 4:
        func_09AF55D8_game_task(p);
        break;
    case 5:
        func_09AF5788_game_task((UnkObj_A *)p);
        break;
    case 6:
        func_09AF5890_game_task((UnkObj_A *)p);
        break;
    case 7:
        func_09AF59D8_game_task((UnkObj_A *)p);
        break;
    case 8:
        func_09AF5B20_game_task((UnkObj_A *)p);
        break;
    case 9:
        func_09AF5C40_game_task(p);
        break;
    case 10:
        func_09AF5DD8_game_task((UnkObj_A *)p);
        break;
    case 11:
        func_09AF5EF0_game_task((UnkObj_A *)p);
        break;
    case 12:
        func_09AF6038_game_task(p);
        break;
    }
}
