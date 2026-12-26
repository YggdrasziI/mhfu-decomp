/* unit_09AEE2D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE2D0_lobby_task.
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

/* Bit 0 of the flags at +0x6AC3D gives 1, bit 2 gives 2. */
u8 Unk09B22D70_A888::func_09AEE2D0_lobby_task() {
    u8 n = 0;
    u8 f = D_089CC438->unk4A0.unk6A79D;

    if (flag(f, 1) == 1) {
        n += 1;
    }
    if (flag(f, 4) == 1) {
        n += 2;
    }
    return n;
}

}
