/* unit_09B167F0: 0x09B167F0-0x09B16868, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B167F0_game_task.
 */

/* func_09B167F0_game_task (game_task.ovl, ULES01213): calls the common
 * update with index 1, clears 0x280, refreshes the halfwords at 0x2E4/0x41E,
 * sets 0x4B5, clears 0x4B6 and two flags of the sub-object at 0x790, then
 * calls virtual slot 0xF4. VObj is a placeholder class.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

struct Sub {
    char pad00[0x66];
    u8 b66; /* 0x66 */
    u8 b67; /* 0x67 */
};

extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

extern "C" void func_09B167F0_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    s16 v;

    sub = (Sub *)p->unk790;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    sub->b67 = 0;
    sub->b66 = 0;
    p->vfunc_F4();
}
