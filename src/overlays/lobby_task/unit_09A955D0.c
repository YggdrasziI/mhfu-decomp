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

extern Unk09CFB798 *D_09CFB798_game_sub;

extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C19080(Unk09CFB798 *, u16);

void func_09A955D0_lobby_task(Unk09B22D70_12C5C *a0) {
    a0->unk3 = 0;
    if (func_09C19080(D_09CFB798_game_sub, 0xB) == 1) {
        a0->unk6 = 5;
    } else if (func_09C19580(D_09CFB798_game_sub, 0x78) == 1) {
        if (a0->unk2 != 4 && a0->unk2 != 5) {
            a0->unk6 = 5;
        } else {
            a0->unk6 = 4;
        }
    } else if (func_09C19580(D_09CFB798_game_sub, 0x26) == 1 || func_09C19580(D_09CFB798_game_sub, 0x67) == 1) {
        a0->unk6 = 4;
    } else if (func_09C19580(D_09CFB798_game_sub, 0x65) == 1) {
        if (a0->unk2 != 4 && a0->unk2 != 5) {
            a0->unk6 = 4;
        } else {
            a0->unk6 = 3;
        }
    } else if (func_09C19080(D_09CFB798_game_sub, 7) == 1) {
        if (a0->unk2 < 4) {
            a0->unk6 = 4;
        } else {
            a0->unk6 = 3;
        }
    } else if (func_09C19080(D_09CFB798_game_sub, 6) == 1) {
        a0->unk6 = 3;
    } else if (func_09C19080(D_09CFB798_game_sub, 3) == 1) {
        a0->unk6 = 2;
    } else {
        a0->unk6 = 1;
    }
}
