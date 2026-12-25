/* unit_09B3A048: 0x09B3A048-0x09B3A160, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3A048_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B3A048_game_task (game_task.ovl, ULES01213): two-step state
 * routine on the byte at 0x1D5.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_09B44A38_game_task(UnkObj_A *);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern Unk09C18FD0 *D_09C18FD0_game_task;

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))

void func_09B3A048_game_task(char *p) {
    if (func_09B31D38_game_task((UnkObj_A *)p) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        return;
    }
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        B(0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x56, 2, 0);
        break;
    case 1:
        if (func_08864348(56.0f, p + 0x80, 0)) {
            if (func_09B44A38_game_task((UnkObj_A *)p) == 1) {
                func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x32);
            } else {
                func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x26);
            }
        }
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
