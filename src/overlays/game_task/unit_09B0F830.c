/* unit_09B0F830: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0F830_game_task.
 * Owns the jump table jtbl_09C0E060_game_task (8 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09B0FF60_game_task(Unk09AC46B0 *);
extern void func_09B103B8_game_task(Unk09AC46B0 *);
extern void func_09B106A0_game_task(Unk09AC46B0 *);
extern void func_09B12118_game_task(Unk09AC46B0 *);
extern void func_09B12F98_game_task(Unk09AC46B0 *);
extern void func_09B138E0_game_task(Unk09AC46B0 *);
extern void func_09B13F30_game_task(Unk09AC46B0 *);
extern void func_09B145E0_game_task(Unk09AC46B0 *);

void func_09B0F830_game_task(Unk09AC46B0 *arg0) {
    switch (arg0->unk298) {
    case 0:
        func_09B0FF60_game_task(arg0);
        break;
    case 1:
        func_09B103B8_game_task(arg0);
        break;
    case 2:
        func_09B106A0_game_task(arg0);
        break;
    case 3:
        func_09B12118_game_task(arg0);
        break;
    case 4:
        func_09B12F98_game_task(arg0);
        break;
    case 5:
        func_09B138E0_game_task(arg0);
        break;
    case 6:
        func_09B13F30_game_task(arg0);
        break;
    case 7:
        func_09B145E0_game_task(arg0);
        break;
    }
}
