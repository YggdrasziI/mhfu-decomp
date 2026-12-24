/* unit_09A81B28: 0x09A81B28-0x09A81CF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A81B28_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);
extern void func_09A908D8_game_task(char *);
extern void func_09C60CA0(char *, s32, s32, s32, s32, float);
extern u8 func_08864348(float, char *, s32);

void func_09A81B28_game_task(char *s) {
    if (*(u8 *)(s + 0x120C) < 4 && (D_089CC438->unk1C & 0x1F) == 0) {
        func_09C60CA0(s, 5, 0, 2, 0, 0.3f * *(f32 *)(s + 0x220));
    }
    switch (*(u8 *)(s + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)s, 0x424, 4, 0);
        *(s16 *)(s + 0x458) = 0;
        *(s16 *)(s + 0x446) = 0;
        func_09A908D8_game_task(s);
        *(s32 *)(s + 0x1F4) = *(u16 *)(s + 0x360) + 0x8000;
        *(u8 *)(s + 0x280) = 3;
        *(u8 *)(s + 0x120C) = 1;
        break;
    case 1:
        if (func_08864348(120.0f, s + 0x80, 0)) {
            func_09A75930_game_task((Unk09A652A0 *)s, 0x429, 4, 0);
            *(u8 *)(s + 0x120C) = 2;
        }
        break;
    case 2:
        if (func_08864348(116.0f, s + 0x80, 0)) {
            func_09A75930_game_task((Unk09A652A0 *)s, 0x42A, 4, 0);
            *(u8 *)(s + 0x120C) = 3;
        }
        break;
    case 3:
        if (func_08864348(50.0f, s + 0x80, 0)) {
            func_09A75930_game_task((Unk09A652A0 *)s, 0x428, 4, 0);
            *(s16 *)(s + 0x35E) = 30000;
            *(u8 *)(s + 0x120C) = 4;
        }
        break;
    case 4:
    default:
        if ((s32)((*(u16 *)(s + 0xBC) & 1) != 0) == 0) {
            *(s16 *)(s + 0x35E) = 0;
            func_09A77750_game_task((Unk09A652A0 *)s, 0x11);
        }
        break;
    }
}
