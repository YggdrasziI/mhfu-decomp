/* unit_09D2D188: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D188_em82.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D2D188_em82 (em82, ULES01213) */
typedef signed char s8;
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
} Track;

extern "C" {
extern Key *D_09D33808_em82[];
extern Track D_09D38600_em82;
extern Key *D_09D3861C_em82;
void func_09D2D188_em82(Unk089BB5A0 *a0, s8 a1);
}

void func_09D2D188_em82(Unk089BB5A0 *a0, s8 a1) {
    Track *s = &D_09D38600_em82;
    Key *k;

    k = D_09D33808_em82[a1];
    D_09D3861C_em82 = k;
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
