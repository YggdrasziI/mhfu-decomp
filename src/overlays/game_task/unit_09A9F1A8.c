/* unit_09A9F1A8: 0x09A9F1A8-0x09A9F268, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9F1A8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern s32 func_09AA9CB0_game_task(char *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(char *, s32, f32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09AA9810_game_task(UnkObj_A *, s32);

void func_09A9F1A8_game_task(char *p)
{
    *(s16 *)(p + 0x2BA) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09A6F4C0_game_task((UnkObj_A *)p, 2, 0, 0);
        *(u8 *)(p + 0x29C) = 0;
        func_09AA9CB0_game_task(p);
        func_088D5C74((UnkObj_A *)p, 0x22, 4, 0);
        break;
    case 1:
    default:
        if (func_08864408(p + 0x80, 0, 90.0f) != 0) {
            func_09A67778_game_task((UnkObj_A *)p, 0, 0x27, 0);
        }
        break;
    }
    func_09AA9810_game_task((UnkObj_A *)p, 1);
}
