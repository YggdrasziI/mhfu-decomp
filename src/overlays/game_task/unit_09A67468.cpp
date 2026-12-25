/* unit_09A67468: 0x09A67468-0x09A67530, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67468_game_task.
 */
#include "unk_objects.h"

typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern void func_09A9A8E0_game_task(UnkObj_A *p);
extern void func_09A8ADB8_game_task(UnkObj_A *p);
extern void func_09A8CCC0_game_task(Unk09A652A0 *p);
extern void func_09A91970_game_task(UnkObj_A *p);
extern void func_09A90F68_game_task(UnkObj_A *p);
extern void func_09A98CE8_game_task(UnkObj_A *p);
extern void func_09A8BBB0_game_task(UnkObj_A *p);
void func_09A67468_game_task(Unk09A652A0 *p);
}

void func_09A67468_game_task(Unk09A652A0 *p) {
    p->unk614 &= ~4;
    p->unk410 |= 1;
    switch (p->unk298) {
    case 0:
        func_09A9A8E0_game_task(p);
        break;
    case 1:
        func_09A8ADB8_game_task(p);
        break;
    case 2:
        func_09A8CCC0_game_task((Unk09A652A0 *)(char *)p);
        break;
    case 3:
        func_09A91970_game_task(p);
        break;
    case 4:
        func_09A90F68_game_task(p);
        break;
    case 5:
        func_09A98CE8_game_task(p);
        break;
    case 6:
        func_09A8BBB0_game_task(p);
        break;
    }
}
