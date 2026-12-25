/* unit_09B43740: 0x09B43740-0x09B437A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B43740_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B43740_game_task: every 60 frames (halfword +0x1C of D_089CC438),
 * calls func_09C60E48(arg0, 3, 17, {0, 40, 45}, 1.0f). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
void func_09B43740_game_task(Unk09AC46B0 *arg0);
}

void func_09B43740_game_task(Unk09AC46B0 *arg0)
{
    Vec v;

    if (D_089CC438->unk1C % 60 == 0) {
        *(s32 *)&v.x = 0;
        v.y = 40.0f;
        v.z = 45.0f;
        func_09C60E48(arg0, 3, 17, &v, 1.0f);
    }
}
