/* unit_09B05E68: 0x09B05E68-0x09B06248, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05E68_game_task.
 */
#include "unk_track.h"
#include "unk_objects.h"

/* func_09B05E68_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

extern Unk09C12550 D_09C12550_game_task;
extern Unk09C12550 D_09C12590_game_task;
static inline void step(Unk09AC46B0 *o, Unk09C12550 *s, f32 k) {
    o->unk1F0 += (s16)(s->unk10[0] * (k / s->unk8));
    o->unk1F4 += (s16)(s->unk10[1] * (k / s->unk8));
    o->unk1F8 += (s16)(s->unk10[2] * (k / s->unk8));
}

void func_09B05E68_game_task(Unk09AC46B0 *o, s8 sel) {
    Unk09C12550 *s;
    Unk09C12550_18 *keys;
    f32 r;
    f32 n;

    s = &D_09C12550_game_task;
    switch (sel) {
    case 0:
        s = &D_09C12550_game_task;
        break;
    case 1:
        s = &D_09C12590_game_task;
        break;
    }
    if (s->unk18 == 0 || s->unkE == 1) {
        return;
    }
    s->unk0 += 1.0f;
    if (s->unk0 < s->unk4) {
        step(o, s, 1.0f);
        return;
    }
    r = s->unk0 - s->unk4;
    keys = s->unk18;
    if (r == 0.0f) {
        step(o, s, 1.0f);
    } else {
        step(o, s, r);
    }
    s->unkC++;
    n = keys[s->unkC + 1].unk0;
    s->unk4 = n;
    if (n == -1.0f) {
        s->unkE = 1;
        return;
    }
    s->unk4 = n / 2.0f;
    s->unk8 = s->unk4 - keys[s->unkC].unk0 / 2.0f;
    s->unk10[0] = keys[s->unkC + 1].unk4[0] - keys[s->unkC].unk4[0];
    s->unk10[1] = keys[s->unkC + 1].unk4[1] - keys[s->unkC].unk4[1];
    s->unk10[2] = keys[s->unkC + 1].unk4[2] - keys[s->unkC].unk4[2];
    if (r > 0.0f) {
        step(o, s, r);
    }
}
