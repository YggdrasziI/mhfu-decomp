/* unit_09A955D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A955D0_lobby_task.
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

void func_09A955D0_lobby_task(Unk09B22D70_12C5C *a0) {
    ((s8 *)a0)[3] = 0;
    if (func_09C19080((s32)D_09CFB798, 0xB) == 1) {
        ((s8 *)a0)[6] = 5;
    } else if (func_09C19580(D_09CFB798, 0x78) == 1) {
        if (((s8 *)a0)[2] != 4 && ((s8 *)a0)[2] != 5) {
            ((s8 *)a0)[6] = 5;
        } else {
            ((s8 *)a0)[6] = 4;
        }
    } else if (func_09C19580(D_09CFB798, 0x26) == 1 || func_09C19580(D_09CFB798, 0x67) == 1) {
        ((s8 *)a0)[6] = 4;
    } else if (func_09C19580(D_09CFB798, 0x65) == 1) {
        if (((s8 *)a0)[2] != 4 && ((s8 *)a0)[2] != 5) {
            ((s8 *)a0)[6] = 4;
        } else {
            ((s8 *)a0)[6] = 3;
        }
    } else if (func_09C19080((s32)D_09CFB798, 7) == 1) {
        if (((s8 *)a0)[2] < 4) {
            ((s8 *)a0)[6] = 4;
        } else {
            ((s8 *)a0)[6] = 3;
        }
    } else if (func_09C19080((s32)D_09CFB798, 6) == 1) {
        ((s8 *)a0)[6] = 3;
    } else if (func_09C19080((s32)D_09CFB798, 3) == 1) {
        ((s8 *)a0)[6] = 2;
    } else {
        ((s8 *)a0)[6] = 1;
    }
}
