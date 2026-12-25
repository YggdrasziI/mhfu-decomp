/* unit_09AA90C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA90C0_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Item {
    s32 price;
    char pad4[0x14];
} Item;

extern Item D_0899D1A4[];

s32 func_09AA90C0_lobby_task(Unk09B23698 *o, u16 id) {
    s32 v = D_0899D1A4[id].price >> 1;

    if (v == 0) {
        v = 1;
    }
    return v;
}
