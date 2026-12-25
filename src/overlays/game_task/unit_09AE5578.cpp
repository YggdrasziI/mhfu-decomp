/* unit_09AE5578: 0x09AE5578-0x09AE56B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE5578_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AE5578_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AD3108_game_task(Unk09AC46B0 *p, s32 bit);
extern s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern void func_09ACF500_game_task(Unk09AC46B0 *p);
void func_09AE5578_game_task(Unk089BC26C *p);
}

void func_09AE5578_game_task(Unk089BC26C *p) {
    Unk089BC26C_790 *q = &p->unk790;
    s32 v;

    func_09AC8EE0_game_task(p, 1, 0, 0);
    func_09AD3108_game_task(p, 3);
    func_09AD3108_game_task(p, 4);
    q->unk10 = 0;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    if (p->unk1E8 != 8) {
        func_09ACF500_game_task(p);
    }
    p->unk52D = 0;
    p->unk3D0 = 0;
    q->unkA = 0x4000;
    q->unk30 = 0x100;
    q->unk34 = 0x200;
    q->unk38 = 0x100;
    q->unk18 = 0x2000;
    q->unk14 = 0;
    q->unk44 = 0;
    q->unk45 = 0;
    q->unk46 = 0;
    q->unkF = 0;
    q->unk4E[0] = 0;
    q->unk56[0][0] = 0;
    q->unk56[0][1] = 0;
    q->unk5E[0][0] = 0;
    q->unk5E[0][1] = 0;
    q->unk4E[1] = 0;
    q->unk56[1][0] = 0;
    q->unk56[1][1] = 0;
    q->unk5E[1][0] = 0;
    q->unk5E[1][1] = 0;
    q->unk4E[2] = 0;
    q->unk56[2][0] = 0;
    q->unk56[2][1] = 0;
    q->unk5E[2][0] = 0;
    q->unk5E[2][1] = 0;
    q->unk4E[3] = 0;
    q->unk56[3][0] = 0;
    q->unk56[3][1] = 0;
    q->unk5E[3][0] = 0;
    q->unk5E[3][1] = 0;
    if (p->unk1E8 == 8) {
        p->unk2A8 = 450.0f;
    } else {
        p->unk2A8 = 250.0f;
    }
}
