/* unit_09B54820: 0x09B54820-0x09B549E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54820_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B54820_game_task: three-step state machine on the byte at +0x1D5,
 * then counts down the word at +0x414. */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09B66F70_game_task(Unk09C18FD0 *, u8, u8, u8);
extern void func_09B646B0_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09AD7A08_game_task(UnkObj_A *, void *, s32);
extern void func_09B52478_game_task(UnkObj_A *);

void func_09B54820_game_task(char *o, s32 kind) {
    switch (*(u8 *)(o + 0x1D5)) {
    default:
        return;
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        if (*(u16 *)(o + 0x324) != 0x3E9) {
            func_09AC5228_game_task((UnkObj_A *)o, 1, 0, 0);
        }
        *(s32 *)(o + 0x414) = 30;
        return;
    case 1:
        *(u8 *)(o + 0x1D5) += 1;
        if (kind == 0) {
            if (func_09B66F70_game_task(D_09C18FD0_game_task, 0xE, 8, 3) == 0) {
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 8);
            }
        } else if (*(s8 *)(o + 0x630) != -1) {
            if (func_09B66F70_game_task(D_09C18FD0_game_task, 0xE, 8, 3) == 0) {
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 8);
            }
        } else if (*(s8 *)(o + 0x631) <= 0) {
            if (func_09B66F70_game_task(D_09C18FD0_game_task, 0xE, 8, 3) == 0) {
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 8);
            }
        } else {
            func_09AD7A08_game_task((UnkObj_A *)o, o + 0x200, 0);
            if (*(s8 *)(o + 0x630) == -1) {
                if (func_09B66F70_game_task(D_09C18FD0_game_task, 0xE, 8, 3) == 0) {
                    func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 8);
                }
            }
        }
        break;
    case 2:
        break;
    }
    *(s32 *)(o + 0x414) -= 1;
    if (*(s32 *)(o + 0x414) <= 0) {
        func_09B52478_game_task((UnkObj_A *)o);
    }
}
