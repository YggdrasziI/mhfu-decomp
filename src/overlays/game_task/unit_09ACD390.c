/* unit_09ACD390: 0x09ACD390-0x09ACD3F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD390_game_task.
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

extern Unk089CC438 *D_089CC438;
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);

void func_09ACD390_game_task(char *arg0, s32 arg1, Vec *arg2, f32 arg3)
{
    u16 k = D_089CC438->unk1C % 90;

    if (k == 0 || k == 10 || k == 20) {
        func_09C60E48((UnkObj_A *)arg0, 4, arg1, arg2, arg3);
    }
}
