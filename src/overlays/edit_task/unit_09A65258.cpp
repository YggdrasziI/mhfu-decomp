/* unit_09A65258: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65258_edit_task.
 */
#include "unk_task.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 D_09A67B40_edit_task[];
extern u16 D_09A67B78_edit_task[];
extern u16 D_09A67C10_edit_task[];
extern u8 D_09A67C58_edit_task[];
extern void func_0884FAC4(Unk089CC438 *, s32);
extern s32 func_0884FE80(Unk089CC438 *, u16);
extern u8 func_08850044(Unk089CC438 *, u8, s32);
}

void Unk089BAA80::func_09A65258_edit_task() {
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    u8 ok;

    ok = 1;
    if ((u8) func_0884FE80(D_089CC438, 0x2905) == 0) {
        ok = 0;
    } else {
        for (i = 0; i < 0x32; i++) {
            if ((u8) func_08850044(D_089CC438, D_09A67B40_edit_task[i], 2) == 0) {
                ok = 0;
                break;
            }
        }
    }
    if (ok == 1) {
        func_0884FAC4(D_089CC438, 0xCF);
    }
    ok = 1;
    for (j = 0; j < 0x4C; j++) {
        if ((u8) func_0884FE80(D_089CC438, D_09A67B78_edit_task[j]) == 0) {
            ok = 0;
            break;
        }
    }
    if (ok == 1) {
        func_0884FAC4(D_089CC438, 0xD0);
    }
    ok = 1;
    for (k = 0; k < 0x22; k++) {
        if ((u8) func_0884FE80(D_089CC438, D_09A67C10_edit_task[k]) == 0) {
            ok = 0;
            break;
        }
    }
    if (ok == 1) {
        func_0884FAC4(D_089CC438, 0xD2);
    }
    ok = 1;
    for (l = 0; l < 7; l++) {
        if ((u8) func_08850044(D_089CC438, D_09A67C58_edit_task[l], 10) == 0) {
            ok = 0;
            break;
        }
    }
    if (ok == 1) {
        func_0884FAC4(D_089CC438, 0xDA);
    }
}
