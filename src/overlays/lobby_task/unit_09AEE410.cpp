/* unit_09AEE410: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE410_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u8 func_08851E54(Unk089CC438 *, s32, s32);

s32 Unk09B22D70_A888::func_09AEE410_lobby_task(u8 kind, u8 arg2, s32 arg3) {
    return kind == func_08851E54(D_089CC438, arg2, arg3);
}

}
