/* unit_09A80510: 0x09A80510-0x09A806C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A80510_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09A80510_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned long long u64;

extern Unk08A62C7C *D_08A62C7C;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern "C" void func_09A75930_game_task(Unk09A652A0 *p, s32 id, s32 a2, s32 a3);
extern "C" char *func_09B66720_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32);
extern "C" void func_08873980(Unk08A62C7C *arg0, UnkObj_A *arg1);

extern "C" bool func_09A80510_game_task(Unk09A652A0 *p) {
    s32 r = 0;
    char *a;

    switch (p->unk120C) {
    case 0:
        p->unk33D = 0;
        func_09A75930_game_task(p, 0x45A, 2, 0);
        if (p->unk11E8 == 1) {
            func_09B66720_game_task(D_09C18FD0_game_task, p, 3);
        } else {
            func_09B66720_game_task(D_09C18FD0_game_task, p, 5);
        }
        p->unk120C = 1;
        break;
    case 1:
        if (p->unk3F8 != 0 && (a = ((char *)p->unk2E8)) != 0 &&
            ((u8 *)((char *)p->unk2EC))[0xC] == 0x30 && (bool)(*(u32 *)(a + 4) & 1) != 0) {
            if (p->unk397 == 1) {
                func_09A75930_game_task(p, 0x45B, 8, 0);
                p->unk120C = 3;
            } else {
                p->unk120C = 2;
            }
            if ((bool)(p->unk11E0 & 0x80) == 1) {
                func_08873980(D_08A62C7C, (UnkObj_A *)((char *)p->unk2E8));
            }
            break;
        }
        if ((bool)(p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk120C = 0;
            r = 1;
        }
        break;
    case 2:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk120C = 0;
            r = 1;
        }
        break;
    case 3:
    default:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk120C = 0;
            r = 1;
        }
        break;
    }
    return r != 0;
}
