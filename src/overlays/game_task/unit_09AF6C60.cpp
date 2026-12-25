/* unit_09AF6C60: 0x09AF6C60-0x09AF6CF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6C60_game_task.
 * Owns the jump table jtbl_09C0D798_game_task (6 words, 0x18 bytes; the
 * original keeps it in the data_09C0D760 data block).
 */
#include "unk_objects.h"

/* func_09AF6C60_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09AF6328_game_task(Unk09AC46B0 *self);
extern void func_09AF65E0_game_task(Unk09AC46B0 *self);
extern void func_09AF6878_game_task(Unk09AC46B0 *self);
extern void func_09AF6AF8_game_task(Unk09AC46B0 *self);
void func_09AF6C60_game_task(Unk09AC46B0 *self);
}

void func_09AF6C60_game_task(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09AF6328_game_task(self);
        break;
    case 1:
        func_09AF65E0_game_task(self);
        break;
    case 2:
        func_09AF6878_game_task(self);
        break;
    case 3:
        func_09AF65E0_game_task(self);
        break;
    case 4:
        func_09AF6AF8_game_task(self);
        break;
    case 5:
        func_09AF6AF8_game_task(self);
        break;
    }
}
