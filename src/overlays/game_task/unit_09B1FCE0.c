/* unit_09B1FCE0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B1FCE0_game_task.
 * Owns the jump table jtbl_09C0E568_game_task (24 words at 0x09C0E568).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09B1F2A8_game_task(UnkObj_A *p);
extern void func_09B1F310_game_task(UnkObj_A *p);
extern void func_09B1F380_game_task(UnkObj_A *p, s32 mode);
extern void func_09B1F4A0_game_task(char *p);
extern void func_09B1F510_game_task(UnkObj_A *p);
extern void func_09B1F5B8_game_task(UnkObj_A *p);
extern void func_09B1F628_game_task(char *p);
extern void func_09B1F6F0_game_task(char *p, s32 mode);
extern void func_09B1F938_game_task(UnkObj_A *p);
extern void func_09B1F9B0_game_task(char *p, s32 mode);
extern void func_09B1FA28_game_task(UnkObj_A *p);
extern void func_09B1FAB8_game_task(char *p);
extern void func_09B1FB48_game_task(char *p);
extern void func_09B1FC60_game_task(UnkObj_A *p);

void func_09B1FCE0_game_task(char *p) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B1F2A8_game_task((UnkObj_A *)p);
        break;
    case 1:
        func_09B1F2A8_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09B1F310_game_task((UnkObj_A *)p);
        break;
    case 3:
        func_09B1F380_game_task((UnkObj_A *)p, 0);
        break;
    case 4:
        func_09B1F4A0_game_task(p);
        break;
    case 5:
        func_09B1F510_game_task((UnkObj_A *)p);
        break;
    case 6:
        func_09B1F5B8_game_task((UnkObj_A *)p);
        break;
    case 7:
        func_09B1F628_game_task(p);
        break;
    case 8:
        func_09B1F6F0_game_task(p, 0);
        break;
    case 9:
        func_09B1F938_game_task((UnkObj_A *)p);
        break;
    case 10:
        func_09B1F9B0_game_task(p, 0);
        break;
    case 11:
        func_09B1F9B0_game_task(p, 1);
        break;
    case 12:
        func_09B1F9B0_game_task(p, 2);
        break;
    case 13:
        func_09B1F6F0_game_task(p, 1);
        break;
    case 14:
        func_09B1F6F0_game_task(p, 2);
        break;
    case 15:
        func_09B1F938_game_task((UnkObj_A *)p);
        break;
    case 16:
        func_09B1F938_game_task((UnkObj_A *)p);
        break;
    case 17:
        func_09B1F4A0_game_task(p);
        break;
    case 18:
        func_09B1F4A0_game_task(p);
        break;
    case 19:
        func_09B1FA28_game_task((UnkObj_A *)p);
        break;
    case 20:
        func_09B1FAB8_game_task(p);
        break;
    case 21:
        func_09B1FB48_game_task(p);
        break;
    case 22:
        func_09B1FC60_game_task((UnkObj_A *)p);
        break;
    case 23:
        func_09B1F380_game_task((UnkObj_A *)p, 1);
        break;
    }
}
