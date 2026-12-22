/* unit_09AD4FC0: 0x09AD4FC0-0x09AD50E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4FC0_game_task.
 */
#include "unk_game.h"

/* func_09AD4FC0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);

static inline u8 is_active(char *e) {
    return (*(u32 *)(e + 4) & 1) != 0;
}

void func_09AD4FC0_game_task(char *self, u16 a, u16 b) {
    s8 i;
    char *e;

    *(u32 *)(self + 0x638) &= ~0x80;
    if (D_089CC438->unk422 != 0 &&
        *(u16 *)(self + 0x29A) == D_089CC438->unk6AF0E) {
        return;
    }
    if (*(u8 *)(self + 0x4B9) != 1) {
        return;
    }
    for (i = 0; i < 4; i++) {
        e = func_088DCEBC(D_09A4F0C4, i);
        if (e != 0 && *(u8 *)(e + 0x1E8) != 12 &&
            *(u16 *)(self + 0x29A) == *(u16 *)(e + 0x29A) &&
            is_active(e)) {
            return;
        }
    }
    if (*(u8 *)(self + 0x298) != a || *(u8 *)(self + 0x299) != b) {
        *(u32 *)(self + 0x638) |= 0x80;
        *(f32 *)(self + 0x200) = *(f32 *)(self + 0x210);
        *(f32 *)(self + 0x208) = *(f32 *)(self + 0x218);
    }
}
