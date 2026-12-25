/* unit_09AE39A0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AE39A0_game_task.
 * Owns the jump table jtbl_09C0D3D0_game_task (8 words, 0x20 bytes).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09AE1238_game_task(Unk09AC46B0 *self);
void func_09AE1AC8_game_task(Unk09AC46B0 *self);
void func_09AE1FA8_game_task(Unk09AC46B0 *self);
void func_09AE2A50_game_task(Unk09AC46B0 *self);
void func_09AE34B8_game_task(Unk09AC46B0 *self);
void func_09AE3530_game_task(Unk09AC46B0 *self);

void func_09AE39A0_game_task(Unk09AC46B0 *self)
{
    switch (((u8 *)self)[0x298]) {
    case 0:
        func_09AE1238_game_task(self);
        break;
    case 1:
        func_09AE1AC8_game_task(self);
        break;
    case 2:
        func_09AE1238_game_task(self);
        break;
    case 3:
        func_09AE1FA8_game_task(self);
        break;
    case 4:
        func_09AE2A50_game_task(self);
        break;
    case 5:
        func_09AE34B8_game_task(self);
        break;
    case 6:
        func_09AE3530_game_task(self);
        break;
    case 7:
        func_09AE2A50_game_task(self);
        break;
    }
}
