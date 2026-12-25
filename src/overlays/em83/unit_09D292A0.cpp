/* unit_09D292A0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D292A0_em83.
 * Starts a key-frame track: s16 variant of func_09D29000_em83; the track is
 * stepped by func_09D29348_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef short s16;
typedef float f32;

typedef struct Key {
    f32 t;
    s16 v[3];
    s16 pad;
} Key;

typedef struct Track {
    f32 time;
    f32 end;
    f32 dur;
    s16 idx;
    s16 done;
    s16 d[3];
    s16 pad;
} Track;

extern "C" {
extern Key *D_09D2F980_em83[];
extern Track D_09D311A8_em83;
extern Key *D_09D311C0_em83;
void func_09D292A0_em83(Unk089BB4A4 *a0, s8 a1);
}

void func_09D292A0_em83(Unk089BB4A4 *a0, s8 a1) {
    Track *s = &D_09D311A8_em83;
    Key *k;

    k = D_09D2F980_em83[a1];
    D_09D311C0_em83 = k;
    if (k == 0) {
        return;
    }
    s->idx = 0;
    k = k + s->idx;
    s->time = k[0].t / 2.0f;
    s->end = k[1].t / 2.0f;
    s->dur = s->end - s->time;
    s->d[0] = k[1].v[0] - k[0].v[0];
    s->d[1] = k[1].v[1] - k[0].v[1];
    s->d[2] = k[1].v[2] - k[0].v[2];
    s->done = 0;
}
