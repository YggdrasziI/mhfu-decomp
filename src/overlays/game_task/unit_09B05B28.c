/* unit_09B05B28: 0x09B05B28-0x09B05D98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05B28_game_task.
 * The switch has no default: an out-of-range selector reads through an
 * uninitialised pointer, as in the original.
 */
#include "unk_track.h"
#include "unk_objects.h"

/* func_09B05B28_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

extern Unk09C12308 D_09C12530_game_task;
extern Unk09C12308 D_09C12570_game_task;
void func_09B05B28_game_task(Unk09AC46B0 *obj, s8 sel) {
    Unk09C12308 *p;
    Unk09C12308_1C *k;
    f32 r;
    f32 t;

    switch (sel) {
    case 0:
        p = &D_09C12530_game_task;
        break;
    case 1:
        p = &D_09C12570_game_task;
        break;
    }
    if (p->unk1C == 0 || p->unkE == 1) {
        return;
    }
    p->unk0 += 1.0f;
    if (p->unk0 < p->unk4) {
        obj->unk240.x = p->unk10[0] * (1.0f / p->unk8);
        obj->unk240.y = p->unk10[1] * (1.0f / p->unk8);
        obj->unk240.z = p->unk10[2] * (1.0f / p->unk8);
        return;
    }
    r = p->unk0 - p->unk4;
    k = p->unk1C;
    if (0.0f == r) {
        obj->unk240.x = p->unk10[0] * (1.0f / p->unk8);
        obj->unk240.y = p->unk10[1] * (1.0f / p->unk8);
        obj->unk240.z = p->unk10[2] * (1.0f / p->unk8);
    } else {
        obj->unk240.x = p->unk10[0] * (r / p->unk8);
        obj->unk240.y = p->unk10[1] * (r / p->unk8);
        obj->unk240.z = p->unk10[2] * (r / p->unk8);
    }
    p->unkC++;
    p->unk4 = t = k[p->unkC + 1].unk0;
    if (-1.0f == t) {
        p->unkE = 1;
        return;
    }
    p->unk4 = t / 2.0f;
    p->unk8 = p->unk4 - k[p->unkC].unk0 / 2.0f;
    p->unk10[0] = k[p->unkC + 1].unk4[0] - k[p->unkC].unk4[0];
    p->unk10[1] = k[p->unkC + 1].unk4[1] - k[p->unkC].unk4[1];
    p->unk10[2] = k[p->unkC + 1].unk4[2] - k[p->unkC].unk4[2];
    if (r > 0.0f) {
        obj->unk240.x = p->unk10[0] * (r / p->unk8);
        obj->unk240.y = p->unk10[1] * (r / p->unk8);
        obj->unk240.z = p->unk10[2] * (r / p->unk8);
    }
}
