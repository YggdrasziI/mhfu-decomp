/* unit_09A80000: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80000_lobby_task.
 */
#include "unk_shop.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk0899D1A4 D_0899D1A4[];
extern u8 func_09A7FCD8_lobby_task(Unk09B23698 *);
extern u8 func_09A800E0_lobby_task(Unk09B23698 *, u32);

u8 func_09A80000_lobby_task(Unk09B23698 *o, u16 id, s16 n) {
    if (func_09A7FCD8_lobby_task(o) == 1) {
        if (func_09A800E0_lobby_task(o, n * (D_0899D1A4[id].unk0 >> 1)) == 0) {
            return 0;
        }
    } else {
        if (func_09A800E0_lobby_task(o, n * D_0899D1A4[id].unk0) == 0) {
            return 0;
        }
    }
    return 1;
}
