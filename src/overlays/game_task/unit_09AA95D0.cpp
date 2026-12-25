/* unit_09AA95D0: 0x09AA95D0-0x09AA97D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA95D0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09AA95D0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09B63210_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09C6BCC8(UnkObj_A *, u8, s32);
extern void func_09AA97D8_game_task(UnkObj_A *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
void func_09AA95D0_game_task(Unk09A652A0 *p);
}

void func_09AA95D0_game_task(Unk09A652A0 *p) {
    switch (p->unk694) {
    case 0x50:
        func_09B63210_game_task(D_09C18FD0_game_task, p, 0x16, 0);
        break;
    case 0x54:
        if (func_088D6A54(p, 8)) {
            func_09B63210_game_task(D_09C18FD0_game_task, p, 0x10, 0);
        } else {
            func_09B63210_game_task(D_09C18FD0_game_task, p, 4, 0);
        }
        break;
    case 0x55:
        func_09B63210_game_task(D_09C18FD0_game_task, p, 0x10, 0);
        break;
    case 0x58:
        if (func_088D6A54(p, 8)) {
            func_09B63210_game_task(D_09C18FD0_game_task, p, 0x18, 0);
        } else {
            func_09B63210_game_task(D_09C18FD0_game_task, p, 0x14, 0);
        }
        break;
    case 0x59:
        func_09B63210_game_task(D_09C18FD0_game_task, p, 0x18, 0);
        break;
    case 0x2B:
        func_09C6BCC8(p, 3, 0);
        break;
    case 0x2C:
        func_09C6BCC8(p, 3, 1);
        break;
    case 0x2E:
        func_09C6BCC8(p, 3, 2);
        break;
    case 0x2D:
        func_09C6BCC8(p, 3, 3);
        break;
    default:
        return;
    }
    func_09AA97D8_game_task(p);
    if (func_0884FA5C(D_089CC438, 1) == 0) {
        func_088D72A4(p, p->unk694, -1, 0);
    }
}
