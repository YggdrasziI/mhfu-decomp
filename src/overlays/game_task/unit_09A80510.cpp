/* unit_09A80510: 0x09A80510-0x09A806C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A80510_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09A80510_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned long long u64;

extern char *D_08A62C7C;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern "C" void func_09A75930_game_task(char *p, s32 id, s32 a2, s32 a3);
extern "C" s32 func_09B66720_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern "C" void func_08873980(char *arg0, char *arg1);

extern "C" bool func_09A80510_game_task(char *p) {
    s32 r = 0;
    char *a;

    switch (*(u8 *)(p + 0x120C)) {
    case 0:
        *(u8 *)(p + 0x33D) = 0;
        func_09A75930_game_task(p, 0x45A, 2, 0);
        if (*(u8 *)(p + 0x11E8) == 1) {
            func_09B66720_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 3);
        } else {
            func_09B66720_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 5);
        }
        *(u8 *)(p + 0x120C) = 1;
        break;
    case 1:
        if (*(u8 *)(p + 0x3F8) != 0 && (a = *(char **)(p + 0x2E8)) != 0 &&
            ((u8 *)*(char **)(p + 0x2EC))[0xC] == 0x30 && (bool)(*(u32 *)(a + 4) & 1) != 0) {
            if (*(u8 *)(p + 0x397) == 1) {
                func_09A75930_game_task(p, 0x45B, 8, 0);
                *(u8 *)(p + 0x120C) = 3;
            } else {
                *(u8 *)(p + 0x120C) = 2;
            }
            if ((bool)(*(u64 *)(p + 0x11E0) & 0x80) == 1) {
                func_08873980(D_08A62C7C, *(char **)(p + 0x2E8));
            }
            break;
        }
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x120C) = 0;
            r = 1;
        }
        break;
    case 2:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x120C) = 0;
            r = 1;
        }
        break;
    case 3:
    default:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x120C) = 0;
            r = 1;
        }
        break;
    }
    return r != 0;
}
