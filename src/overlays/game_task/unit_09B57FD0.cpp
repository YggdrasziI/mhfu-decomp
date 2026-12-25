/* unit_09B57FD0: 0x09B57FD0-0x09B58060, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B57FD0_game_task.
 */

/* func_09B57FD0_game_task (game_task.ovl, ULES01213): calls the common
 * update with index 1, sets 0x280 to 2, refreshes the halfwords at
 * 0x2E4/0x41E, sets the bytes at 0x4B5/0x4B6, calls virtual slot 0xF4, then
 * copies the vector at 0x200 into the sub-object at 0x790 (+0x20). VObj is a
 * placeholder class.
 */
#include "unk_objects.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    f32 v20[3]; /* 0x20 */
};

extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

extern "C" void func_09B57FD0_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    s16 v;

    sub = (Sub *)p->unk790;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 2;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    p->vfunc_F4();
    sub->v20[0] = p->unk200;
    sub->v20[1] = p->unk204;
    sub->v20[2] = p->unk208;
}
