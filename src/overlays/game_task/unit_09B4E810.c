/* unit_09B4E810: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E810_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void func_09B4E798_game_task(char *p);
void func_09B4E7A0_game_task(UnkObj_A *p);

void func_09B4E810_game_task(char *p) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B4E798_game_task(p);
        break;
    case 1:
        func_09B4E7A0_game_task((UnkObj_A *)p);
        break;
    }
}
