/* unit_09D290A0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D290A0_em83.
 * Same code as func_09ADF958_game_task (src/overlays/game_task/unit_09ADF958.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v[3];
} Key;

typedef struct Track {
    f32 time;
    f32 end;
    f32 dur;
    s16 idx;
    s16 done;
    f32 d[3];
    Key *keys;
} Track;

extern "C" {
extern Track D_09D31188_em83;
extern s32 D_09D311A4_em83;
void func_09D290A0_em83(Unk089BB4A4 *obj);
}

void func_09D290A0_em83(Unk089BB4A4 *obj) {
    Track *s;
    Key *k;
    Key *e;
    f32 t;
    f32 diff;

    s = &D_09D31188_em83;
    if (D_09D311A4_em83 == 0 || s->done == 1) {
        return;
    }
    t = s->time;
    t += 1.0f;
    s->time = t;
    if (t < s->end) {
        obj->unk240.x = s->d[0] * (1.0f / s->dur);
        obj->unk240.y = s->d[1] * (1.0f / s->dur);
        obj->unk240.z = s->d[2] * (1.0f / s->dur);
        return;
    }
    diff = t - s->end;
    k = s->keys;
    if (0.0f == diff) {
        obj->unk240.x = s->d[0] * (1.0f / s->dur);
        obj->unk240.y = s->d[1] * (1.0f / s->dur);
        obj->unk240.z = s->d[2] * (1.0f / s->dur);
    } else {
        obj->unk240.x = s->d[0] * (diff / s->dur);
        obj->unk240.y = s->d[1] * (diff / s->dur);
        obj->unk240.z = s->d[2] * (diff / s->dur);
    }
    s->idx++;
    e = (Key *)((char *)(s->idx * 16) + (s32)k);
    s->end = e[1].t;
    if (-1.0f == e[1].t) {
        s->done = 1;
        return;
    }
    s->end = e[1].t / 2.0f;
    s->dur = s->end - e[0].t / 2.0f;
    s->d[0] = e[1].v[0] - e[0].v[0];
    s->d[1] = e[1].v[1] - e[0].v[1];
    s->d[2] = e[1].v[2] - e[0].v[2];
    if (diff > 0.0f) {
        obj->unk240.x = s->d[0] * (diff / s->dur);
        obj->unk240.y = s->d[1] * (diff / s->dur);
        obj->unk240.z = s->d[2] * (diff / s->dur);
    }
}
