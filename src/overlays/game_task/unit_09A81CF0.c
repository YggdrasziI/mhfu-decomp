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

extern Unk089CC438 *D_089CC438;
extern u8 func_08864348(char *, s32, f32);
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
extern void func_09A75930_game_task(char *, s32, s32, s32);
extern void func_09A77750_game_task(char *, u8);
extern void func_09A908D8_game_task(char *);
extern void func_09A8AC40_game_task(UnkObj_A *, s32, char *);

void func_09A81CF0_game_task(char *arg0)
{
    switch (*(u8 *)(arg0 + 0x120C)) {
    case 0:
        func_09A75930_game_task(arg0, 0x42B, 4, 0);
        *(s16 *)(arg0 + 0x448) = 0;
        *(s16 *)(arg0 + 0x446) = 0;
        func_09A908D8_game_task(arg0);
        *(u8 *)(arg0 + 0x280) = 3;
        *(u8 *)(arg0 + 0x120C) = 1;
        *(s16 *)(arg0 + 0x15FC) = 0xF0;
        break;
    case 1:
        if (func_08864348(arg0 + 0x80, 0, 168.0f)) {
            *(u8 *)(arg0 + 0x120C) = 2;
        }
        break;
    case 2: {
        Vec v;
        u16 k;
        *(s32 *)&v.x = 0;
        *(s32 *)&v.y = 0;
        v.z = 10.0f * *(f32 *)(arg0 + 0x220);
        k = D_089CC438->unk1C % 90;
        if (k == 0 || k == 10 || k == 20) {
            func_09C60E48((UnkObj_A *)arg0, 4, 10, &v, 0.6f * *(f32 *)(arg0 + 0x220));
        }
        if (*(s16 *)(arg0 + 0x15FC) % 135 == 68) {
            func_09A8AC40_game_task((UnkObj_A *)arg0, 0x26, arg0 + 0x200);
        }
        if (--*(s16 *)(arg0 + 0x15FC) <= 0) {
            func_09A75930_game_task(arg0, 0x427, 4, 0);
            *(u8 *)(arg0 + 0x120C) = 3;
        }
        break;
    }
    case 3:
    default:
        if ((s32)((*(u16 *)(arg0 + 0xBC) & 1) != 0) == 0) {
            func_09A77750_game_task(arg0, 0x11);
        }
        break;
    }
}
