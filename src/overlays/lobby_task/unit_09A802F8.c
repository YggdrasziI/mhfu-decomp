/* unit_09A802F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A802F8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09CFB798 *D_09CFB798;
extern void *D_09B06FF8_lobby_task[];
extern u8 func_09C19080(s32, u16);

u16 *func_09A802F8_lobby_task(Unk09B23698 *arg0) {
    s32 i;

    if (func_09C19080((s32)D_09CFB798, 13) == 1) {
        i = 8;
    } else if (func_09C19080((s32)D_09CFB798, 11) == 1) {
        i = 7;
    } else if (func_09C19080((s32)D_09CFB798, 8) == 1) {
        i = 6;
    } else if (func_09C19080((s32)D_09CFB798, 7) == 1) {
        i = 5;
    } else if (func_09C19080((s32)D_09CFB798, 6) == 1) {
        i = 4;
    } else if (func_09C19080((s32)D_09CFB798, 5) == 1) {
        i = 3;
    } else if (func_09C19080((s32)D_09CFB798, 4) == 1) {
        i = 2;
    } else if (func_09C19080((s32)D_09CFB798, 2) == 1) {
        i = 1;
    } else {
        i = 0;
    }
    return D_09B06FF8_lobby_task[i];
}
