/* unit_09B1CB38: 0x09B1CB38-0x09B1CC70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CB38_game_task.
 */

/* func_09B1CB38_game_task (game_task.ovl, ULES01213): sets 0x4B6/0x4B4,
 * clears bit 0 of 0x410, runs the common setup calls, then initialises
 * timers, floats and flags from the entry of D_09BE6AC8_game_task indexed
 * by 0x4AE, and calls virtual slot 0xF4. VObj is a placeholder class.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x4];
    s16 h4;            /* 0x4 */
};

struct Ent {
    s16 h0;            /* 0x0 */
    s16 h2;            /* 0x2 */
    f32 f4;            /* 0x4 */
    char pad08[0xC - 0x8];
};

extern "C" {
extern Ent D_09BE6AC8_game_task[];
void func_09ACF500_game_task(Unk09AC46B0 *p);
void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8630_game_task(Unk09AC46B0 *p, s32 a, s32 b);
void func_09AC7668_game_task(Unk09AC46B0 *p);
}

extern "C" void func_09B1CB38_game_task(Unk09AC46B0 *p) {
    Sub *sub;
    Ent *e;

    sub = (Sub *)p->unk790;
    e = &D_09BE6AC8_game_task[p->unk4AE];
    p->unk4B6 = 2;
    p->unk4B4 = 5;
    p->unk410 &= ~1;
    func_09ACF500_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 2;
    func_09AC8630_game_task(p, 0, 1);
    if (e->h2 <= 0) {
        sub->h4 = 1;
        p->unk41E = p->unk2E4 = 4000;
    } else {
        sub->h4 = 0;
        p->unk41E = p->unk2E4 = e->h2;
    }
    p->unk270 = p->unk220 = p->unk224 = p->unk228 = e->f4;
    func_09AC7668_game_task(p);
    p->unk2FF = 0;
    p->unk300 = 0;
    p->unk301 = 0;
    p->unk302 = 0;
    p->unk303 = 0;
    ((u8 *)&p->unk2FF)[e->h0] = 1;
    if (p->unk4AE == 7) {
        p->unk481 = 1;
    } else {
        p->unk481 = 0;
    }
    p->vfunc_F4();
}
