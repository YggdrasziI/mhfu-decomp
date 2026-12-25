/* unit_09A95508: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95508_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09CFB798 *D_09CFB798;

extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C19080(s32, u16);

void func_09A95508_lobby_task(Unk09B22D70_12C5C *a0) {
    ((s8 *)a0)[2] = 0;
    if (func_09C19580(D_09CFB798, 0x65) == 1 || func_09C19580(D_09CFB798, 0x78) == 1) {
        ((s8 *)a0)[5] = 7;
    } else if (func_09C19080((s32)D_09CFB798, 5) == 1) {
        ((s8 *)a0)[5] = 6;
    } else if (func_09C19080((s32)D_09CFB798, 4) == 1) {
        ((s8 *)a0)[5] = 5;
    } else {
        ((s8 *)a0)[5] = 3;
    }
}
