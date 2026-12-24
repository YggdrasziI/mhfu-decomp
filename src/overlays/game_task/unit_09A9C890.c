/* unit_09A9C890: 0x09A9C890-0x09A9CA18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9C890_game_task.
 */
#include "unk_objects.h"

/* func_09A9C890_game_task: step machine on the byte at +0x1D5.
 * The inner switch on arg1 (case 0 shares the default arm) makes the
 * default arm a join, so it reloads +0x1D5 and sets $a0/$a2 again.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09C6B460(char *, s32);
extern void func_09AA9148_game_task(char *);
void func_09A9C890_game_task(char *p, s32 arg1) {
    *(u32 *)(p + 0x614) |= 4;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        switch (arg1) {
        case 0: default:
            (*(u8 *)(p + 0x1D5))++;
            *(s32 *)(p + 0x3F4) = 0;
            func_088D5C74((UnkObj_A *)p, 7, 2, 0);
            func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
            *(u32 *)(p + 0x410) &= ~8;
            if (*(u16 *)(p + 0x1138) != 0) {
                *(u16 *)(p + 0x1138) = 0;
                func_09C6B460(p, 4);
            }
            break;
        case 1:
            *(u8 *)(p + 0x1D5) = 2;
            if (*(u16 *)(p + 0x324) == 0x19C) {
                func_088D5C74((UnkObj_A *)p, 8, 8, 0);
            } else {
                func_088D5C74((UnkObj_A *)p, 8, 2, 0);
            }
            func_08865CEC((UnkObj_A *)p, 0);
            func_09A6F4C0_game_task((UnkObj_A *)p, 0x8001, 0, 0);
            *(u32 *)(p + 0x410) &= ~8;
            break;
        }
        break;
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            (*(u8 *)(p + 0x1D5))++;
            func_088D5C74((UnkObj_A *)p, 8, 6, 0);
            func_09A6F4C0_game_task((UnkObj_A *)p, 0x8001, 0, 0);
            func_08865CEC((UnkObj_A *)p, 0);
        }
        break;
    case 2:
    default:
        func_09AA9148_game_task(p);
        break;
    }
}
