/* unit_09B5CD40: 0x09B5CD40-0x09B5CDA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5CD40_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_kinds.h"

/* func_09B5CD40_game_task: every 60 frames (halfword +0x1C of D_089CC438),
 * spawns effect (3, 0xB) at offset (0, 10, 0) with scale 1.0. */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
}

void Unk089BD034::func_09B5CD40_game_task() {
    Vec v;

    if (D_089CC438->unk1C % 60 == 0) {
        v.y = 10.0f;
        *(s32 *)&v.x = 0;
        *(s32 *)&v.z = 0;
        func_09C60E48(this, 3, 0xB, &v, 1.0f);
    }
}
