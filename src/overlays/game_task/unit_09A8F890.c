/* unit_09A8F890: 0x09A8F890-0x09A8FAF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F890_game_task.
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
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A908D8_game_task(char *);
extern void func_09A908F0_game_task(char *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
extern void func_09A6A1D0_game_task(UnkObj_A *, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A8F890_game_task(char *arg0)
{
    switch (*(u8 *)(arg0 + 0x1D5)) {
    case 0:
        (*(u8 *)(arg0 + 0x1D5))++;
        *(u8 *)(arg0 + 0x1D7) = 0;
        func_09A6F4C0_game_task((UnkObj_A *)arg0, 0, 0, 1);
        *(u32 *)(arg0 + 0x410) &= ~8;
        *(s16 *)(arg0 + 0x446) = 0;
        func_09A908D8_game_task(arg0);
        func_09A908F0_game_task(arg0);
        func_088D5C74((UnkObj_A *)arg0, 0xE1, 4, 0);
        *(s32 *)(arg0 + 0x3F4) = 0;
        break;
    case 1:
        if ((*(u16 *)(arg0 + 0xBC) & 1) == 0) {
            (*(u8 *)(arg0 + 0x1D5))++;
            *(s32 *)(arg0 + 0x414) = 0xF0;
            if (func_088D6A1C((UnkObj_A *)arg0, 4) == 1) {
                *(s32 *)(arg0 + 0x414) /= 2;
            } else if (func_088D6A1C((UnkObj_A *)arg0, 6) == 1) {
                *(s32 *)(arg0 + 0x414) *= 2;
            }
            func_088D5C74((UnkObj_A *)arg0, 0xD2, 0, 0x9A);
        }
        break;
    case 2:
        if (*(u8 *)(arg0 + 0x1D7) > 0) {
            (*(u8 *)(arg0 + 0x1D7))--;
        }
        if (*(u32 *)(arg0 + 0x484) & 0xF0F300) {
            if (*(u8 *)(arg0 + 0x1D7) == 0) {
                *(u8 *)(arg0 + 0x1D7) = 3;
                (*(s32 *)(arg0 + 0x414))--;
            }
        }
        if (--*(s32 *)(arg0 + 0x414) <= 0) {
            (*(u8 *)(arg0 + 0x1D5))++;
            func_088D5C74((UnkObj_A *)arg0, 0xCF, 0, 0);
        } else {
            Vec v;
            s32 k;
            *(s32 *)&v.x = 0;
            v.y = 20.0f;
            *(s32 *)&v.z = 0;
            k = D_089CC438->unk1C % 60;
            switch (k) {
            case 0:
            case 10:
            case 20:
                func_09C60E48((UnkObj_A *)arg0, 4, 20, &v, 0.8f);
                break;
            }
            func_09A6A1D0_game_task((UnkObj_A *)arg0, 2);
        }
        break;
    case 3:
    default:
        if ((*(u16 *)(arg0 + 0xBC) & 1) == 0) {
            func_09A677F8_game_task((UnkObj_A *)arg0, 0, 4, 0);
        }
        break;
    }
}
