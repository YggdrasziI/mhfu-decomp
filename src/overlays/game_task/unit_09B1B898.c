/* unit_09B1B898: 0x09B1B898-0x09B1B948, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1B898_game_task.
 */
#include "unk_objects.h"

/* func_09B1B898_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef short s16;

extern void func_09B1A450_game_task(Unk09AC46B0 *self);
extern void func_09B1A760_game_task(Unk09AC46B0 *self);
extern void func_09B1AA78_game_task(Unk09AC46B0 *self);
extern void func_09B1AD90_game_task(Unk09AC46B0 *self);
extern void func_09B1B0A8_game_task(Unk09AC46B0 *self);

void func_09B1B898_game_task(Unk09AC46B0 *self)
{
    self->unk35E = 10;
    self->unk2BA = 10;
    switch (((u8 *)self)[0x299]) {
    case 0:
        func_09B1A450_game_task((Unk09AC46B0 *)(u8 *)self);
        break;
    case 1:
        func_09B1A760_game_task((Unk09AC46B0 *)(u8 *)self);
        break;
    case 2:
        func_09B1AA78_game_task((Unk09AC46B0 *)(u8 *)self);
        break;
    case 3:
        func_09B1AD90_game_task((Unk09AC46B0 *)(u8 *)self);
        break;
    case 4:
        func_09B1B0A8_game_task((Unk09AC46B0 *)(u8 *)self);
        break;
    }
}
