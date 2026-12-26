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
#include "unk_kinds.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" f32 D_09BDB678_game_task[];

extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09ACF500_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC7668_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09ACD2B0_game_task(Unk09AC46B0 *p);

extern "C" void func_09B0F188_game_task(Unk089BC854 *p) {
    Unk089BC854_790 *sub;
    s16 v;

    sub = &p->unk790;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    v = func_09AC9020_game_task(p, p->unk4AE);
    p->unk2E4 = v;
    p->unk41E = v;
    if ((s32)(p->unk1E8 == 0x13) == 1 || (s32)(p->unk1E8 == 0x18) == 1) {
        p->unk220.x = D_09BDB678_game_task[p->unk4AE];
        p->unk220.y = D_09BDB678_game_task[p->unk4AE];
        p->unk220.z = D_09BDB678_game_task[p->unk4AE];
        p->unk270 = p->unk220.x;
        func_09AC7668_game_task(p);
        func_09ACD2B0_game_task(p);
    }
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    sub->unkC = 0;
    sub->unkE = 0;
    sub->unk20 = p->unk200.x;
    sub->unk24 = 0;
    sub->unk28 = p->unk200.z;
    p->unk210.x = p->unk200.x;
    p->unk210.y = p->unk200.y;
    p->unk210.z = p->unk200.z;
    p->vfunc_F4();
    func_09ACF500_game_task(p);
}
