/* unit_09D29000: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29000_em83.
 * Same code as func_09D2D188_em82 (src/overlays/em82/unit_09D2D188.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D29000_em83 (em82, ULES01213) */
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
extern Key *D_09D2F970_em83[];
extern Track D_09D31188_em83;
extern Key *D_09D311A4_em83;
void func_09D29000_em83(Unk089BB4A4 *a0, s8 a1);
}

void func_09D29000_em83(Unk089BB4A4 *a0, s8 a1) {
    Track *s = &D_09D31188_em83;
    Key *k;

    k = D_09D2F970_em83[a1];
    D_09D311A4_em83 = k;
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
