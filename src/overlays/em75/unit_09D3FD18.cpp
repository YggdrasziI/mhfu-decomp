/* unit_09D3FD18: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3FD18_em75.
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
    s16 v[3];
    s16 pad;
} Key;

typedef struct Time { f32 time, end; } Time;
typedef struct F32 { f32 v; } F32;
typedef struct S16 { s16 v; } S16;

extern "C" {
extern Key *D_09D5AD40_em75[];
extern Time D_09D62F38_em75;
extern F32 D_09D62F40_em75;
extern S16 D_09D62F44_em75;
extern S16 D_09D62F46_em75;
extern S16 D_09D62F48_em75;
extern S16 D_09D62F4A_em75;
extern S16 D_09D62F4C_em75;
extern Key *D_09D62F50_em75;
void func_09D3FD18_em75(Unk089BB69C *a0, s8 a1);
}

void func_09D3FD18_em75(Unk089BB69C *a0, s8 a1) {
    Key *k;

    D_09D62F50_em75 = D_09D5AD40_em75[a1];
    D_09D62F44_em75.v = 0;
    k = D_09D62F50_em75 + D_09D62F44_em75.v;
    D_09D62F38_em75.time = k[0].t / 2.0f;
    D_09D62F38_em75.end = k[1].t / 2.0f;
    D_09D62F40_em75.v = D_09D62F38_em75.end - D_09D62F38_em75.time;
    D_09D62F48_em75.v = k[1].v[0] - k[0].v[0];
    D_09D62F4A_em75.v = k[1].v[1] - k[0].v[1];
    D_09D62F4C_em75.v = k[1].v[2] - k[0].v[2];
    D_09D62F46_em75.v = 0;
}
