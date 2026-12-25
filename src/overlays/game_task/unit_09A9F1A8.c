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
extern s32 func_09AA9CB0_game_task(UnkObj_A *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09AA9810_game_task(UnkObj_A *, s32);

void func_09A9F1A8_game_task(UnkObj_A *p)
{
    p->unk2BA = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09A6F4C0_game_task((UnkObj_A *)(char *)p, 2, 0, 0);
        p->unk29C = 0;
        func_09AA9CB0_game_task(p);
        func_088D5C74((UnkObj_A *)(char *)p, 0x22, 4, 0);
        break;
    case 1:
    default:
        if (func_08864408(&p->unk80, 0, 90.0f) != 0) {
            func_09A67778_game_task((UnkObj_A *)(char *)p, 0, 0x27, 0);
        }
        break;
    }
    func_09AA9810_game_task((UnkObj_A *)(char *)p, 1);
}
