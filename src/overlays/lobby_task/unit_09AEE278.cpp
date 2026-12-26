/* unit_09AEE278: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE278_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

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
static inline u8 flag(u8 f, s32 m) {
    return (f & m) != 0;
}

/* 4, plus one for each of the bits 0 and 2 of the flags at +0x6AC3D. */
u8 Unk09B22D70_A888::func_09AEE278_lobby_task() {
    u8 n = 4;
    u8 f = D_089CC438->unk4A0.unk6A79D;

    if (flag(f, 1) == 1) {
        n++;
    }
    if (flag(f, 4) == 1) {
        n++;
    }
    return n;
}

}
