/* unit_09D3FA68: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3FA68_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef float f32;

typedef struct Key {
    f32 t;
    f32 v[3];
} Key;

typedef struct Time { f32 time, end; } Time;
typedef struct F32 { f32 v; } F32;
typedef struct S16 { s16 v; } S16;

extern "C" {
extern Key *D_09D5AD38_em75[];
extern Time D_09D62F18_em75;
extern F32 D_09D62F20_em75;
extern S16 D_09D62F24_em75;
extern S16 D_09D62F26_em75;
extern F32 D_09D62F28_em75;
extern F32 D_09D62F2C_em75;
extern F32 D_09D62F30_em75;
extern Key *D_09D62F34_em75;
void func_09D3FA68_em75(Unk089BB69C *a0, s8 a1);
}

void func_09D3FA68_em75(Unk089BB69C *a0, s8 a1) {
    Key *k;

    D_09D62F34_em75 = D_09D5AD38_em75[a1];
    D_09D62F24_em75.v = 0;
    k = D_09D62F34_em75 + D_09D62F24_em75.v;
    D_09D62F18_em75.time = k[0].t / 2.0f;
    D_09D62F18_em75.end = k[1].t / 2.0f;
    D_09D62F20_em75.v = D_09D62F18_em75.end - D_09D62F18_em75.time;
    D_09D62F28_em75.v = k[1].v[0] - k[0].v[0];
    D_09D62F2C_em75.v = k[1].v[1] - k[0].v[1];
    D_09D62F30_em75.v = k[1].v[2] - k[0].v[2];
    D_09D62F26_em75.v = 0;
}
