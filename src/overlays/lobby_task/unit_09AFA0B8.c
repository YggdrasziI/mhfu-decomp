/* unit_09AFA0B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA0B8_lobby_task.
 * Random start of one falling piece.
 */
#include "unk_main.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Row {
    u16 anim;
    s16 dist;
    s16 x;
    s16 y;
    u8 start;
    u8 kind;
} Row;

typedef struct Ent {
    u8 state;
    u16 start;
    f32 scale;
    f32 ang;
    f32 step;
    Vec pos;
} Ent;

typedef struct Ent2 {
    u8 state;
    u16 time;
    f32 ang;
    f32 step;
    f32 x;
    f32 y;
    char pad14[0xC];
    Vec pos;
} Ent2;

typedef struct Obj {
    char pad0[4];
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *unk30;
    u8 state;
    f32 alpha;
    char pad3C[4];
    Ent ent[12];
    Ent2 ent2[20];
    u16 time;
    char pad582[0xE];
    Vec pos;
} Obj;

/* One table of 20 pairs (x, delay), named at its first two halfwords. */
extern s16 D_09B0DC88_lobby_task[20][2];
extern s16 D_09B0DC8A_lobby_task[20][2];
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09AFA0B8_lobby_task(Obj *o, s32 i) {
    o->ent2[i].state = 0;
    o->ent2[i].ang = 6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f);
    o->ent2[i].step = 0.0523598827f;
    o->ent2[i].x = (f32)D_09B0DC88_lobby_task[i][0] + ((f32)(func_088900C4(D_08A631A0, 1) % 20) - 10.0f);
    o->ent2[i].y = 100.0f + (f32)(func_088900C4(D_08A631A0, 1) % 10);
    o->ent2[i].time = D_09B0DC8A_lobby_task[i][0] * 3 + func_088900C4(D_08A631A0, 1) % 20;
}
