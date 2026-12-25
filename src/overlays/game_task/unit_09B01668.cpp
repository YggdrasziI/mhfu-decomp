/* unit_09B01668: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B01668_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern "C" {
extern void func_09B01720_game_task(Unk09AC46B0 *);
extern void func_09B017C8_game_task(Unk09AC46B0 *);
extern void func_09B01928_game_task(Unk09AC46B0 *);
extern void func_09B01A98_game_task(Unk09AC46B0 *, s32);
extern void func_09B01ED8_game_task(Unk09AC46B0 *);
extern void func_09B020C8_game_task(Unk09AC46B0 *);
void func_09B01668_game_task(Unk09AC46B0 *p);
}

void func_09B01668_game_task(Unk09AC46B0 *p) {
    p->unk410 |= 1;
    switch (p->unk299) {
    case 0:
        func_09B01720_game_task(p);
        break;
    case 1:
        func_09B017C8_game_task(p);
        break;
    case 2:
        func_09B01928_game_task(p);
        break;
    case 3:
        func_09B01A98_game_task(p, 0);
        break;
    case 4:
        func_09B01A98_game_task(p, 1);
        break;
    case 5:
        func_09B01ED8_game_task(p);
        break;
    case 6:
        func_09B020C8_game_task(p);
        break;
    }
}
