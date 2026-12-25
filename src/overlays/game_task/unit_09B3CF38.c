/* unit_09B3CF38: 0x09B3CF38-0x09B3D0C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3CF38_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B3CF38_game_task (game_task.ovl, ULES01213): four-step state
 * routine on the byte at 0x1D5.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern u8 func_08864348(f32, char *, s32);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern Unk09C18FD0 *D_09C18FD0_game_task;

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))

void func_09B3CF38_game_task(char *p) {
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        B(0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x3C, 0, 0x32);
        func_09ABAEF0_game_task((UnkObj_A *)p);
        break;
    case 1:
        if (func_08864348(94.0f, p + 0x80, 0)) {
            B(0x1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x51, 0xC, 0x14);
        }
        break;
    case 2:
        if (func_08864348(40.0f, p + 0x80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x20);
            B(0x481) = 1;
        }
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x52, 0, 0);
            B(0x481) = 0;
        }
        break;
    case 3:
        if (func_08864348(88.0f, p + 0x80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x29);
        }
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
