/* unit_09B1D228: 0x09B1D228-0x09B1D300, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D228_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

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
void func_09B1D228_game_task(Unk09AC46B0 *arg0);
}

void func_09B1D228_game_task(Unk09AC46B0 *arg0)
{
    Vec v;
    f32 f;
    u8 n;

    if (D_089CC438->unk1C % 60 != 0) {
        return;
    }
    switch (arg0->unk1E8) {
    case 0x30:
    case 0x56:
    case 0x43:
    case 0x57:
        *(s32 *)&v.x = 0;
        v.y = 50.0f;
        v.z = 100.0f;
        n = 0x1F;
        f = 2.0f;
        break;
    case 0x42:
    case 0x49:
        *(s32 *)&v.x = 0;
        v.y = 40.0f;
        v.z = 90.0f;
        n = 0x1F;
        f = 1.0f;
        break;
    }
    func_09C60E48(arg0, 3, n, &v, f);
}
