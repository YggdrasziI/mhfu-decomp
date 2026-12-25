/* unit_09ADA890: 0x09ADA890-0x09ADA9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA890_game_task.
 */

/* func_09ADA890_game_task (game_task.ovl, ULES01213): resets a few fields,
 * refreshes the halfwords at 0x2E4/0x41E, and for kinds 3 and 0x45 copies
 * 0x4AE into the flag at 0x418 (scaling the vector at 0x220 by 0.85 when
 * set); then calls the common updates and virtual slot 0xF4. VObj is a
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
    char pad00[0x25];
    u8 b25; /* 0x25 */
};

extern "C" s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern "C" void func_09ACF500_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC7668_game_task(Unk09AC46B0 *p);
extern "C" void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC5520_game_task(Unk09AC46B0 *self, s32 id, s32 a2, s32 a3, s32 i);

extern "C" void func_09ADA890_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    s16 v;

    p->unk4B6 = 0;
    p->unk280 = 0;
    p->unk4B0 = 1.0f;
    sub = (Sub *)p->unk790;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    if (p->unk1E8 == 3 || p->unk1E8 == 0x45) {
        func_09ACF500_game_task(p);
        p->unk418 = p->unk4AE;
        if (p->unk418 != 0) {
            v = func_09AC9020_game_task(p, 1);
            p->unk2E4 = v;
            p->unk41E = v;
            p->unk220 *= 0.85f;
            p->unk224 *= 0.85f;
            p->unk228 *= 0.85f;
        }
        p->unk270 = p->unk220;
        ((u8 *)&p->unk2FF)[(u8)!(p->unk418 != 0)] = 0;
    }
    func_09AC7668_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    if (p->unk418 != 0) {
        func_09AC5520_game_task(p, 0x4B1, 0, 0, 1);
    }
    p->vfunc_F4();
    if (p->unk492 != 1) {
        sub->b25 = 0;
    } else {
        sub->b25 = 1;
    }
}
