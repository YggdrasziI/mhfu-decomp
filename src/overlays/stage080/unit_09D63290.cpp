/* unit_09D63290: module stage080 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63290_stage080.
 */
#include "unk_areas.h"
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
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CC438 *D_089CC438;

extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void Unk089C30C8::func_09D63290_stage080(char *mdl, Unk089C30C8_98 *k) {
    f32 fb;
    f32 fa;

    if (this->unk464[k->unk0] != 0) {
        fb = 1.0f - (f32)(this->unk460[k->unk0] % k->unk4) / (f32)(u32)k->unk4;
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        func_08852618(D_089CC438, k->unk8, &fa, (f32)this->unk460[k->unk0]);
        func_08862BB8((UnkObj_A_50 *)mdl, k->unk2, (255.0f * fa));
        func_0886171C((UnkObj_A_50 *)mdl, 0, &this->unk70, (u8)k->unk2);
        *D_089CC000 = 0x4B000000;
        D_089CC000 += 1;
    }
}

}
