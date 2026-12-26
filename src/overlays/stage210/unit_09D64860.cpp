/* unit_09D64860: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D64860_stage210.
 */
/* func_09D64860_stage210: picks a random grid cell (0x36/0x37) and puts the
 * object above it (y = -46), timer 0xE000, speed 15, next phase.
 * Structure is a hypothesis read from the code.
 */
#include "unk_main.h"
#include "unk_effects.h"

#pragma exceptions off

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk08A631A0 *D_08A631A0[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

void Unk089C90FC::func_09D64860_stage210() {
    this->unk38 = 0;
    this->unk37 = func_088900C4(D_08A631A0[0], 1) & 7;
    this->unk36 = func_088900C4(D_08A631A0[0], 1) & 3;
    this->unk40 = 5100.0f + 500.0f * (f32)(u32)this->unk36;
    this->unk44 = -46.0f;
    this->unk48 = 5000.0f + 500.0f * (f32)(u32)this->unk37;
    this->unk3A = 0xE000;
    this->unk3C = 15.0f;
    this->unk34++;
}
