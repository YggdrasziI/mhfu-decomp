/* unit_09B05E68: 0x09B05E68-0x09B06248, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05E68_game_task.
 */
#include "unk_objects.h"

/* func_09B05E68_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

typedef struct Key {
    f32 time;
    s16 v[3];
} Key;

typedef struct Track {
    f32 t;
    f32 end;
    f32 len;
    s16 idx;
    s16 done;
    s16 d[3];
    Key *keys;
} Track;

extern Track D_09C12550_game_task;
extern Track D_09C12590_game_task;

static inline void step(Unk09AC46B0 *o, Track *s, f32 k) {
    o->unk1F0 += (s16)(s->d[0] * (k / s->len));
    o->unk1F4 += (s16)(s->d[1] * (k / s->len));
    o->unk1F8 += (s16)(s->d[2] * (k / s->len));
}

void func_09B05E68_game_task(Unk09AC46B0 *o, s8 sel) {
    Track *s;
    Key *keys;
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
    if (s->keys == 0 || s->done == 1) {
        return;
    }
    s->t += 1.0f;
    if (s->t < s->end) {
        step(o, s, 1.0f);
        return;
    }
    r = s->t - s->end;
    keys = s->keys;
    if (r == 0.0f) {
        step(o, s, 1.0f);
    } else {
        step(o, s, r);
    }
    s->idx++;
    n = keys[s->idx + 1].time;
    s->end = n;
    if (n == -1.0f) {
        s->done = 1;
        return;
    }
    s->end = n / 2.0f;
    s->len = s->end - keys[s->idx].time / 2.0f;
    s->d[0] = keys[s->idx + 1].v[0] - keys[s->idx].v[0];
    s->d[1] = keys[s->idx + 1].v[1] - keys[s->idx].v[1];
    s->d[2] = keys[s->idx + 1].v[2] - keys[s->idx].v[2];
    if (r > 0.0f) {
        step(o, s, r);
    }
}
