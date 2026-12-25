/* unit_09D1F210: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F210_em54.
 * Same code as func_09AF19E0_game_task (src/overlays/game_task/unit_09AF19E0.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
void func_09D1F210_em54(Unk089BECA0 *arg0);
}

void func_09D1F210_em54(Unk089BECA0 *arg0)
{
    Vec v;

    if (D_089CC438->unk1C % 60 == 0) {
        v.y = 100.0f;
        *(s32 *)&v.x = 0;
        *(s32 *)&v.z = 0;
        func_09C60E48(arg0, 3, 0x25, &v, 2.0f);
    }
}
