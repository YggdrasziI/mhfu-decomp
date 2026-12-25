/* unit_09A79778: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79778_lobby_task.
 */
#include "unk_task.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
void func_09A79778_lobby_task(Unk09A0FDC4 *arg0);
}

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

void func_09A79778_lobby_task(Unk09A0FDC4 *arg0) {
    Unk088CE05C *p;

    if (busy() == 1) {
        return;
    }
    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (p != 0 && ((u8)func_08865CB8(p, 0, 0) != 0 || (u8)func_08865CB8(p, 0, 1) != 0 ||
                   (u8)func_08865CB8(p, 0, 2) != 0)) {
        if ((u8)func_0884FB38(D_089CC438, 0xCC) == 1) {
            func_0884FAFC(D_089CC438, 0xCC);
            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0xC);
        }
        if ((u8)func_0884FB38(D_089CC438, 0xCB) == 1) {
            func_0884FAFC(D_089CC438, 0xCB);
            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0x15);
        }
    }
}
