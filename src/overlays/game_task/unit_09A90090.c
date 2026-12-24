/* unit_09A90090: 0x09A90090-0x09A90138, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90090_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C9A5F0(u8, UnkObj_A *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A90090_game_task(char *obj)
{
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) = *(u8 *)(obj + 0x1D5) + 1;
        func_09A6F4C0_game_task((UnkObj_A *)obj, 0, 0, 1);
        *(u32 *)(obj + 0x410) &= ~8;
        func_088D5C74((UnkObj_A *)obj, 0x197, 6, 0);
        func_09C9A5F0(0, (UnkObj_A *)obj);
        return;
    case 1:
    default:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A677F8_game_task((UnkObj_A *)obj, 0, 4, 0);
        }
        break;
    }
}
