/* unit_09A91358: 0x09A91358-0x09A91428, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91358_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C6B460(char *, s32);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A91358_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        *(s32 *)(obj + 0x614) |= 0x2000;
        func_09A6F4C0_game_task((UnkObj_A *)obj, 0, 0, 0);
        *(s32 *)(obj + 0x410) &= ~8;
        func_088D5C74((UnkObj_A *)obj, 0x197, 4, 0);
        *(s32 *)(obj + 0x3F4) = 0;
        if (*(u16 *)(obj + 0x1138) != 0) {
            *(u16 *)(obj + 0x1138) = 0;
            func_09C6B460(obj, 4);
        }
        break;
    case 1:
    default:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A677F8_game_task((UnkObj_A *)obj, 0, 4, 0);
        }
        break;
    }
}
