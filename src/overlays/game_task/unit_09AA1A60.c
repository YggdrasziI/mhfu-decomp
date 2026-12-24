/* unit_09AA1A60: 0x09AA1A60-0x09AA1B20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA1A60_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09AA1A60_game_task(char *p, s32 arg1)
{
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x3F4) = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        if (arg1 == 0) {
            func_088D5C74((UnkObj_A *)p, 0x321, 0, 0);
            return;
        } else {
            func_088D5C74((UnkObj_A *)p, 0x322, 0, 0);
        }
        return;
    case 1:
        break;
    }
    if (!(*(u16 *)(p + 0xBC) & 1)) {
        func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
    }
}
