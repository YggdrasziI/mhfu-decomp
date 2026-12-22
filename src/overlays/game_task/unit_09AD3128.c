/* unit_09AD3128: 0x09AD3128-0x09AD3238, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3128_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 func_09AC9640_game_task(char *self, u8 flag);

void func_09AD3128_game_task(char *self) {
    s8 t;
    u8 m;
    u16 h;

    if ((s32)(*(u8 *)(self + 0x6DB) != 0) != 0) {
        if (*(u16 *)(self + 0x29A) != D_089CC438->unk6AF0E) {
            return;
        }
        t = *(s8 *)(self + 0x576);
        if (t > 0) {
            *(s8 *)(self + 0x576) = --t;
            if (t <= 0) {
                *(s8 *)(self + 0x576) = 0;
            }
            return;
        }
        m = *(u8 *)(self + 0x280);
        if (m == 2 || m == 4) {
            return;
        }
        if ((u32)(*(u8 *)(self + 0x298) - 5) <= 2) {
            return;
        }
        h = *(u16 *)(self + 0x292);
        if (h == 0 || (h & 0x8000)) {
            if (func_09AC9640_game_task(self, 0x80) == 0 && *(u8 *)(self + 0x52D) == 0
                && *(u8 *)(self + 0x523) == 0) {
                *(s32 *)(self + 0x638) |= 0x10;
                *(u8 *)(self + 0x4BB) |= 0x80;
            }
        }
    }
}
