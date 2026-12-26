/* unit_09B07318: 0x09B07318-0x09B07430, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07318_game_task.
 */

/* func_09B07318_game_task (game_task.ovl, ULES01213): resets the object
 * state, calls virtual slot 0x88 with (0, 12, 0), stores the result of
 * func_09AC9020_game_task at 0x2E4 and 0x41E, calls virtual slot 0xF4, and
 * when 0x492 is 1 sets 0x4B4 to 5 and calls virtual slot 0x88 with
 * (0, 10, 0); then copies the vector at sub + 0x20 to 0x200 and 0x210.
 * VObj is a placeholder class.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
void func_09AC6A60_game_task(Unk09AC46B0 *p);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
void func_09ACF500_game_task(Unk09AC46B0 *p);
void func_09ACD2B0_game_task(Unk09AC46B0 *p);
}

extern "C" void func_09B07318_game_task(Unk089BC65C *p) {
    Unk089BC65C_790 *sub;
    s16 v;

    sub = &p->unk790;
    func_09AC6A60_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    p->vfunc_88(0, 12, 0);
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    p->unk4B6 = 0;
    sub->unk6E = 0;
    p->vfunc_F4();
    func_09ACF500_game_task(p);
    sub->unk82 = 0;
    switch (p->unk492) {
    case 1:
        p->unk4B4 = 5;
        func_09ACD2B0_game_task(p);
        p->vfunc_88(0, 10, 0);
        break;
    }
    p->unk200.x = sub->unk20;
    p->unk200.y = sub->unk24;
    p->unk200.z = sub->unk28;
    p->unk210.x = p->unk200.x;
    p->unk210.y = p->unk200.y;
    p->unk210.z = p->unk200.z;
    p->unk1F4 = sub->unk74;
    p->unk4B5 = 0;
}
