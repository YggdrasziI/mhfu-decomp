/* unit_09A9CA18: 0x09A9CA18-0x09A9CB58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9CA18_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09C557E8(UnkObj_A *);
extern void func_09C6B460(char *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

void func_09A9CA18_game_task(char *obj, s32 arg1) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(s32 *)(obj + 0x3F4) = 0;
        *(s32 *)(obj + 0x414) = 0;
        func_09AA9128_game_task((UnkObj_A *)obj);
        func_09A6F4C0_game_task((UnkObj_A *)obj, 0, 0, 0);
        func_09C557E8((UnkObj_A *)obj);
        if (*(u16 *)(obj + 0x1138) != 0) {
            *(u16 *)(obj + 0x1138) = 0;
            func_09C6B460(obj, 4);
        }
        if (arg1 == 0) {
            *(u8 *)(obj + 0x1D5) = 2;
            func_088D5C74((UnkObj_A *)obj, 0x1C, 2, 0);
            return;
        }
        *(u8 *)(obj + 0x1D5) = *(u8 *)(obj + 0x1D5) + 1;
        func_088D5C74((UnkObj_A *)obj, 0x16, 0, 0);
        break;
    case 1:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            *(u8 *)(obj + 0x1D5) = *(u8 *)(obj + 0x1D5) + 1;
            func_088D5C74((UnkObj_A *)obj, 0x1C, 0, 6);
        }
        break;
    case 2:
    default:
        if (func_08864348(obj + 0x80, 0, 10.0f)) {
            func_09A67778_game_task((UnkObj_A *)obj, 0, 2, 0xC);
        }
        break;
    }
}
