/* unit_09B4E600: 0x09B4E600-0x09B4E6A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E600_game_task.
 */

/* func_09B4E600_game_task (game_task.ovl, ULES01213): runs the common
 * updates, refreshes the halfwords at 0x2E4/0x41E, resets a few fields of
 * the object and of its sub-block at 0x790, then calls virtual slot 0xF4
 * and two more updates. VObj is a placeholder class.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x1C];
    f32 f1C;  /* 0x1C */
    char pad20[0x38 - 0x20];
    s16 h38;  /* 0x38 */
    u8 b3A;   /* 0x3A */
    u8 b3B;   /* 0x3B */
    u8 b3C;   /* 0x3C */
};

extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09ACF500_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_08865E40(Unk09AC46B0 *o);
extern "C" void func_09B4E090_game_task(Unk09AC46B0 *p);

extern "C" void func_09B4E600_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    s16 v;

    sub = (Sub *)p->unk790;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    func_08865E40(p);
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    sub->f1C = p->unk270;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    sub->b3B = 0;
    sub->b3C = 0;
    sub->b3A = 0;
    sub->h38 = 0;
    p->vfunc_F4();
    func_09B4E090_game_task(p);
    func_09ACF500_game_task(p);
}
