/* unit_09B07060: 0x09B07060-0x09B071D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07060_game_task.
 */

/* func_09B07060_game_task (game_task.ovl, ULES01213): sets the float at
 * 0x4B0 from the kind at 0x1E8 (1.1, 1.0 or 1.2), runs the common setup
 * calls, resets the sub-block at 0x790 from 0x200-0x208 and 0x1F4, calls
 * virtual slot 0xF4, applies the table entry for kind 0x1E when 0x4AE is
 * 1, then stores 5 at 0x408. VObj is a placeholder class.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    f32 f20;           /* 0x20 */
    f32 f24;           /* 0x24 */
    f32 f28;           /* 0x28 */
    char pad2C[0x6E - 0x2C];
    u8 b6E;            /* 0x6E */
    char pad6F[0x74 - 0x6F];
    s32 w74;           /* 0x74 */
    char pad78[0x82 - 0x78];
    u8 b82;            /* 0x82 */
};

extern "C" {
#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
void func_09ACF500_game_task(Unk09AC46B0 *p);
void func_09ACD2B0_game_task(Unk09AC46B0 *p);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, s16 b);
}

extern "C" void func_09B07060_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    s16 v;

    sub = (Sub *)p->unk790;
    switch (p->unk1E8) {
    case 0xD:
        p->unk4B0 = 1.2f;
        break;
    case 0x10:
    case 0x23:
        p->unk4B0 = 1.0f;
        break;
    case 0x1E:
        p->unk4B0 = 1.1f;
        break;
    }
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    p->unk4B5 = 0;
    p->unk4B6 = 1;
    sub->b6E = 0;
    sub->f20 = p->unk200;
    sub->f24 = p->unk204;
    sub->f28 = p->unk208;
    sub->w74 = p->unk1F4;
    p->vfunc_F4();
    func_09ACF500_game_task(p);
    sub->b82 = 0;
    switch (p->unk492) {
    case 1:
        p->unk4B4 = 5;
        func_09ACD2B0_game_task(p);
        break;
    }
    if (p->unk1E8 == 0x1E && p->unk4AE == 1) {
        func_09AC92B0_game_task(p, 1, D_09BB89B0_game_task[p->unk1E8].unk148);
    }
    p->unk408 = 5;
}
