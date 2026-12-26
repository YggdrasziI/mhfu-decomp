/* unit_09AFE698: 0x09AFE698-0x09AFE868, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE698_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AFE698_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 D_09BD9068_game_task[];
extern f32 D_09BD9098_game_task[];

extern void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern void func_09AC7668_game_task(UnkObj_A *p);
extern void func_09ACF500_game_task(Unk09AC46B0 *p);
void func_09AFE698_game_task(Unk089BC560 *p);
}

void func_09AFE698_game_task(Unk089BC560 *p) {
    Unk089BC560_790 *q = &p->unk790;
    s16 v;

    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    if (p->unk1E8 == 12) {
        if (p->unk4AE == 0 || p->unk4AE == 5) {
            v = func_09AC9020_game_task(p, 1);
            p->unk2E4 = v;
            p->unk41E = v;
        } else {
            v = func_09AC9020_game_task(p, 0);
            p->unk2E4 = v;
            p->unk41E = v;
        }
        p->unk220.x = D_09BD9068_game_task[p->unk4AE];
        p->unk220.y = D_09BD9068_game_task[p->unk4AE];
        p->unk220.z = D_09BD9068_game_task[p->unk4AE];
        p->unk270 = p->unk220.x;
    } else if (p->unk1E8 == 0x46) {
        if (p->unk4AE == 2) {
            v = func_09AC9020_game_task(p, 0);
            p->unk2E4 = v;
            p->unk41E = v;
        } else {
            v = func_09AC9020_game_task(p, 1);
            p->unk2E4 = v;
            p->unk41E = v;
        }
        p->unk220.x = D_09BD9098_game_task[p->unk4AE];
        p->unk220.y = D_09BD9098_game_task[p->unk4AE];
        p->unk220.z = D_09BD9098_game_task[p->unk4AE];
    } else {
        v = func_09AC9020_game_task(p, 0);
        p->unk2E4 = v;
        p->unk41E = v;
        p->unk220.x = 1.0f;
        p->unk220.y = 1.0f;
        p->unk220.z = 1.0f;
    }
    p->unk270 = p->unk220.x;
    func_09AC7668_game_task(p);
    p->unk414 = 0;
    p->unk4B5 = 0;
    p->unk4B6 = 1;
    q->unk10 = p->unk200.x;
    q->unk14 = p->unk200.y;
    q->unk18 = p->unk200.z;
    func_09ACF500_game_task(p);
    q->unk50 = 0;
    q->unk51 = 0;
}
