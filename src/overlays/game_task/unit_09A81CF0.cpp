/* unit_09A81CF0: 0x09A81CF0-0x09A81EA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A81CF0_game_task.
 */
#include "unk_objects.h"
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
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);
extern void func_09A908D8_game_task(Unk09A652A0 *);
extern void func_09A8AC40_game_task(Unk09A652A0 *, s32, char *);
void func_09A81CF0_game_task(Unk09A652A0 *arg0);
}

void func_09A81CF0_game_task(Unk09A652A0 *arg0)
{
    switch (arg0->unk120C) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)arg0, 0x42B, 4, 0);
        arg0->unk448 = 0;
        arg0->unk446 = 0;
        func_09A908D8_game_task(arg0);
        arg0->unk280 = 3;
        arg0->unk120C = 1;
        arg0->unk15FC = 0xF0;
        break;
    case 1:
        if (func_08864348(&arg0->unk80, 0, 168.0f)) {
            arg0->unk120C = 2;
        }
        break;
    case 2: {
        Vec v;
        u16 k;
        *(s32 *)&v.x = 0;
        *(s32 *)&v.y = 0;
        v.z = 10.0f * arg0->unk220;
        k = D_089CC438->unk1C % 90;
        if (k == 0 || k == 10 || k == 20) {
            func_09C60E48(arg0, 4, 10, &v, 0.6f * arg0->unk220);
        }
        if (arg0->unk15FC % 135 == 68) {
            func_09A8AC40_game_task(arg0, 0x26, (char *)arg0 + 0x200);
        }
        if (--arg0->unk15FC <= 0) {
            func_09A75930_game_task((Unk09A652A0 *)arg0, 0x427, 4, 0);
            arg0->unk120C = 3;
        }
        break;
    }
    case 3:
    default:
        if ((s32)((arg0->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk09A652A0 *)arg0, 0x11);
        }
        break;
    }
}
