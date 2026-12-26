/* unit_09AE06A0: 0x09AE06A0-0x09AE0830, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE06A0_game_task.
 */

/* func_09AE06A0_game_task (game_task.ovl, ULES01213): sets the flag at
 * 0x4B6, runs the common setup calls, refreshes the halfwords at 0x2E4/0x41E
 * from 0x1E8/0x4AE (filling the vector at 0x220 and 0x270 with 2.7 for
 * kinds 1, 3 and 5), resets the sub-block at 0x790 and calls virtual slot
 * 0xF4. VObj is a placeholder class.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" void func_09ACF500_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC8630_game_task(Unk09AC46B0 *p, unsigned short a, unsigned short b);
extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09ACD2B0_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC7668_game_task(Unk09AC46B0 *p);

extern "C" void func_09AE06A0_game_task(Unk089BC170 *p) {
    Unk089BC170_790 *sub;
    s16 v;

    p->unk4B6 = 1;
    sub = &p->unk790;
    func_09ACF500_game_task(p);
    func_09AC5228_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    func_09AC8630_game_task(p, 0, 1);
    if (p->unk1E8 == 4) {
        v = func_09AC9020_game_task(p, 0);
        p->unk2E4 = v;
        p->unk41E = v;
    } else {
        switch (p->unk4AE) {
        case 1:
        case 3:
        case 5:
            p->unk220.x = 2.7f;
            p->unk220.y = 2.7f;
            p->unk220.z = 2.7f;
            p->unk270 = 2.7f;
            break;
        }
        func_09ACD2B0_game_task(p);
        if (p->unk4AE < 4) {
            v = func_09AC9020_game_task(p, p->unk4AE);
            p->unk2E4 = v;
            p->unk41E = v;
        } else {
            v = func_09AC9020_game_task(p, 0);
            p->unk2E4 = v;
            p->unk41E = v;
        }
        switch (p->unk4AE) {
        case 4:
            v = func_09AC9020_game_task(p, 0);
            p->unk2E4 = v;
            p->unk41E = v;
            break;
        case 5:
            v = func_09AC9020_game_task(p, 1);
            p->unk2E4 = v;
            p->unk41E = v;
            break;
        }
    }
    func_09AC7668_game_task(p);
    sub->unk1C = 0;
    sub->unk1E = 0;
    sub->unk0 = p->unk200.x;
    sub->unk4 = 0;
    sub->unk8 = p->unk200.z;
    p->vfunc_F4();
}
