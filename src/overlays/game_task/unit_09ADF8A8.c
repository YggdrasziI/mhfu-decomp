/* unit_09ADF8A8: 0x09ADF8A8-0x09ADF958, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADF8A8_game_task.
 *
 * The data is probably one 0x20-byte record; the one-member structs follow
 * the bss symbols of the split (the `seh` of the zero just stored only
 * appears with member access). A matching device, not a proven layout.
 */
#include "unk_objects.h"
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

extern Key *D_09BD4118_game_task[];
extern Time D_09C12308_game_task;
extern F32 D_09C12310_game_task;
extern S16 D_09C12314_game_task;
extern S16 D_09C12316_game_task;
extern F32 D_09C12318_game_task;
extern F32 D_09C1231C_game_task;
extern F32 D_09C12320_game_task;
extern Key *D_09C12324_game_task;

void func_09ADF8A8_game_task(Unk09AC46B0 *a0, s8 a1) {
    Key *k;

    D_09C12324_game_task = D_09BD4118_game_task[a1];
    D_09C12314_game_task.v = 0;
    k = D_09C12324_game_task + D_09C12314_game_task.v;
    D_09C12308_game_task.time = k[0].t / 2.0f;
    D_09C12308_game_task.end = k[1].t / 2.0f;
    D_09C12310_game_task.v = D_09C12308_game_task.end - D_09C12308_game_task.time;
    D_09C12318_game_task.v = k[1].v[0] - k[0].v[0];
    D_09C1231C_game_task.v = k[1].v[1] - k[0].v[1];
    D_09C12320_game_task.v = k[1].v[2] - k[0].v[2];
    D_09C12316_game_task.v = 0;
}
