/* unit_09B5D5D8: 0x09B5D5D8-0x09B5D668, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D5D8_game_task.
 */

/* func_09B5D5D8_game_task (game_task.ovl, ULES01213): runs the common
 * update with index 1, clears 0x280, refreshes the halfwords at 0x2E4/0x41E
 * from 0x4AE, resets the flags at 0x4B5/0x4B6 and the sub-object at 0x790
 * (copying x/z from 0x200/0x208), then calls virtual slot 0xF4. VObj is a
 * placeholder class.
 */
#include "unk_objects.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    f32 x;     /* 0x00 */
    s32 y;     /* 0x04 */
    f32 z;     /* 0x08 */
    char pad0C[0x1C - 0xC];
    s16 h1C;   /* 0x1C */
    s16 h1E;   /* 0x1E */
};

extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

extern "C" void func_09B5D5D8_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    s16 v;

    sub = (Sub *)p->unk790;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    v = func_09AC9020_game_task(p, p->unk4AE);
    p->unk2E4 = v;
    p->unk41E = v;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    sub->h1C = 0;
    sub->h1E = 0;
    sub->x = p->unk200;
    sub->y = 0;
    sub->z = p->unk208;
    p->vfunc_F4();
}
