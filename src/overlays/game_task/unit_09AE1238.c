/* unit_09AE1238: 0x09AE1238-0x09AE1360, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1238_game_task.
 * Owns the jump table jtbl_09C0D2A8_game_task (0x09C0D2A8, 14 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09AE0AF8_game_task(Unk09AC46B0 *self);
extern void func_09AE0B88_game_task(Unk09AC46B0 *self);
extern void func_09AE0BF8_game_task(Unk09AC46B0 *self);
extern void func_09AE0CD8_game_task(Unk09AC46B0 *self);
extern void func_09AE0D58_game_task(Unk09AC46B0 *self, s32 mode);
extern void func_09AE0E68_game_task(Unk09AC46B0 *self);
extern void func_09AE0ED8_game_task(Unk09AC46B0 *self);
extern void func_09AE0F48_game_task(Unk09AC46B0 *self);
extern void func_09AE1020_game_task(Unk09AC46B0 *self);
extern void func_09AE10C0_game_task(Unk09AC46B0 *self);
extern void func_09AE1130_game_task(Unk09AC46B0 *self);
extern void func_09AE11A0_game_task(Unk09AC46B0 *self);

void func_09AE1238_game_task(Unk09AC46B0 *self)
{
    ((u8 *)self)[0x460] = ((u8 *)self)[0x298];
    ((u8 *)self)[0x461] = ((u8 *)self)[0x299];
    switch (((u8 *)self)[0x299]) {
    case 0:
        func_09AE0AF8_game_task(self);
        break;
    case 1:
        func_09AE0B88_game_task(self);
        break;
    case 2:
        func_09AE0BF8_game_task(self);
        break;
    case 3:
        func_09AE0CD8_game_task(self);
        break;
    case 4:
        func_09AE0D58_game_task(self, 1);
        break;
    case 5:
        func_09AE0E68_game_task(self);
        break;
    case 6:
        func_09AE0ED8_game_task(self);
        break;
    case 7:
        func_09AE0D58_game_task(self, 2);
        break;
    case 8:
        func_09AE0D58_game_task(self, 4);
        break;
    case 9:
        func_09AE10C0_game_task(self);
        break;
    case 12:
        func_09AE1130_game_task(self);
        break;
    case 10:
        func_09AE0F48_game_task((Unk09AC46B0 *)(u8 *)self);
        break;
    case 11:
        func_09AE1020_game_task((Unk09AC46B0 *)(u8 *)self);
        break;
    case 13:
        func_09AE11A0_game_task(self);
        break;
    }
}
