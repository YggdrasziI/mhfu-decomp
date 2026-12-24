/* unit_09BAD868: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAD868_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

static inline u8 is_guarding(Unk09A652A0 *p) {
    s32 flags = p->unk484;

    if ((s32)((p->unk410 & 8) != 0) == 1 && (flags & 0x200)) {
        return 1;
    }
    return 0;
}

s32 func_09BAD868_game_task(Unk09A652A0 *p) {
    s32 kind = p->unk1120;

    if (kind == 2 || kind == 3) {
        return kind == 2 ? 1 : 3;
    }
    if (is_guarding(p)) {
        return 4;
    }
    if (kind == 1) {
        return 0xA;
    }
    return 0;
}
