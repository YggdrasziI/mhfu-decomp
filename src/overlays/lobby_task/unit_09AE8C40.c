/* unit_09AE8C40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8C40_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);

/* Gives back the two items held by the cursor. */
void func_09AE8C40_lobby_task(char *self) {
    if (*(u8 *)(self + 0x36) == 2 && *(u8 *)(self + 0x39) == 4) {
        if (*(u8 *)(self + 0x94) == 1) {
            func_08853ABC(D_089CC438, *(u16 *)(self + 0x8A), 1, 0xFFFF);
            func_08853ABC(D_089CC438, *(u16 *)(self + 0x8E), 1, 0xFFFF);
        } else {
            func_08853ABC(D_089CC438, *(u16 *)(self + 0x8A), 1, *(u16 *)(self + 0x88));
            func_08853ABC(D_089CC438, *(u16 *)(self + 0x8E), 1, *(u16 *)(self + 0x8C));
        }
    }
}
