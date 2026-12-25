/* unit_09D63290: module stage080 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63290_stage080.
 */
#include "unk_model.h"
#include "unk_game.h"

/* func_09D63290_stage080 (stage080.ovl, ULES01213)
 *
 * When the frame counter selected by the key's index is active, emits a
 * GE float24 value (command 0x4B) from the counter phase, sets the model
 * alpha from a key track, draws the model through func_0886171C, then
 * resets the value. Names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x70];
    char unk70[0x460 - 0x70];
    s16 frame[2];       /* 0x460 */
    s16 active[2];      /* 0x464 */
} Obj;

typedef struct Key {
    s16 idx;            /* 0x0 */
    u16 mode;           /* 0x2 */
    u16 period;         /* 0x4 */
    char pad6[2];
    char *track;        /* 0x8 */
} Key;

extern s32 *D_089CC000;
extern Unk089CC438 *D_089CC438;

extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern void func_08862BB8(UnkObj_A_50 *, u16, s32);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void func_09D63290_stage080(Obj *o, char *mdl, Key *k) {
    f32 fb;
    f32 fa;

    if (o->active[k->idx] != 0) {
        fb = 1.0f - (f32)(o->frame[k->idx] % k->period) / (f32)(u32)k->period;
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        func_08852618(D_089CC438, k->track, &fa, (f32)o->frame[k->idx]);
        func_08862BB8((UnkObj_A_50 *)mdl, k->mode, (u32)(255.0f * fa));
        func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)o->unk70, (u8)k->mode);
        *D_089CC000 = 0x4B000000;
        D_089CC000 += 1;
    }
}
