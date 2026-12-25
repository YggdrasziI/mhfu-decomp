/* unit_09B0F188: 0x09B0F188-0x09B0F2B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F188_game_task.
 */

/* func_09B0F188_game_task (game_task.ovl, ULES01213): calls the common
 * reset, refreshes the halfwords at 0x2E4/0x41E, and for kinds 0x13 and 0x18
 * loads the three floats at 0x220 from the table D_09BDB678 indexed by 0x4AE;
 * then copies the position vector and calls virtual slot 0xF4. VObj is a
 * placeholder class.
 */
#include "unk_objects.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0xC];
    s16 h0C;           /* 0x0C */
    s16 h0E;           /* 0x0E */
    char pad10[0x20 - 0x10];
    f32 f20;           /* 0x20 */
    s32 w24;           /* 0x24 */
    f32 f28;           /* 0x28 */
};

extern "C" f32 D_09BDB678_game_task[];

extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09ACF500_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC7668_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09ACD2B0_game_task(Unk09AC46B0 *p);

extern "C" void func_09B0F188_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    s16 v;

    sub = (Sub *)p->unk790;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    v = func_09AC9020_game_task(p, p->unk4AE);
    p->unk2E4 = v;
    p->unk41E = v;
    if ((s32)(p->unk1E8 == 0x13) == 1 || (s32)(p->unk1E8 == 0x18) == 1) {
        p->unk220 = D_09BDB678_game_task[p->unk4AE];
        p->unk224 = D_09BDB678_game_task[p->unk4AE];
        p->unk228 = D_09BDB678_game_task[p->unk4AE];
        p->unk270 = p->unk220;
        func_09AC7668_game_task(p);
        func_09ACD2B0_game_task(p);
    }
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    sub->h0C = 0;
    sub->h0E = 0;
    sub->f20 = p->unk200;
    sub->w24 = 0;
    sub->f28 = p->unk208;
    p->unk210 = p->unk200;
    p->unk214 = p->unk204;
    p->unk218 = p->unk208;
    p->vfunc_F4();
    func_09ACF500_game_task(p);
}
