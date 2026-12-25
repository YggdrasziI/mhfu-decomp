/* unit_09B147B8: 0x09B147B8-0x09B14810, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B147B8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_kinds.h"

/* func_09B147B8_game_task (game_task.ovl, ULES01213) */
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

void Unk089BC854::func_09B147B8_game_task() {
    Vec v;

    if (D_089CC438->unk1C % 60 == 0) {
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        func_09C60E48(this, 3, 8, &v, 0.5f);
    }
}
