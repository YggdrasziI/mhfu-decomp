/* unit_09A8EDB0: 0x09A8EDB0-0x09A8EED0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8EDB0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A8EDB0_game_task(char *p)
{
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        switch (*(u8 *)(p + 0x1E8)) {
        case 0:
        case 7:
            func_088D5C74((UnkObj_A *)p, 0x586, 2, 0);
            break;
        case 4:
        case 3:
        case 9:
            func_088D5C74((UnkObj_A *)p, 0x3EF, 2, 0);
            break;
        case 1:
            func_088D5C74((UnkObj_A *)p, 0x58D, 2, 0);
            break;
        }
        func_08865A64((UnkObj_A *)p, 0x8000);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        return;
    case 1:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 2, 0);
        }
        break;
    }
}
