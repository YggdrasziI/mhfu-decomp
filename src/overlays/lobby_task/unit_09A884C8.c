/* unit_09A884C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A884C8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

static inline u8 bit(u32 f, s32 i) {
    return ((f >> i) & 1) != 0;
}

s8 func_09A884C8_lobby_task(Unk09B23820 *o, Unk09A87D08_r *q) {
    u32 flags;
    s8 i;

    flags = q->unk0;
    if (flags & 0x400000) {
        return 5;
    }
    i = 4;
    while (bit(flags, i) ^ 1) {
        i--;
        if (i < 0) {
            return 0;
        }
    }
    return i;
}
