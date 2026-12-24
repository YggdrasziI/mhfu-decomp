/* unit_09B07D28: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B07D28_game_task.
 * Owns the jump table jtbl_09C0DD70_game_task (8 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09B07DF0_game_task(UnkObj_A *, int);
extern void func_09B0BC50_game_task(UnkObj_A *, int);
extern void func_09B0C0B8_game_task(void *, int);
extern void func_09B087D0_game_task(UnkObj_A *, int);
extern void func_09B09DB0_game_task(UnkObj_A *, int);
extern void func_09B0A6A0_game_task(void *, int);
extern void func_09B0D728_game_task(void *, int);
extern void func_09B0DD60_game_task(void *, int);

void func_09B07D28_game_task(char *self, int arg1) {
    *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
    *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
    switch (*(u8 *)(self + 0x298)) {
    case 0:
        func_09B07DF0_game_task((UnkObj_A *)self, arg1);
        break;
    case 1:
        func_09B0BC50_game_task((UnkObj_A *)self, arg1);
        break;
    case 2:
        func_09B0C0B8_game_task(self, arg1);
        break;
    case 3:
        func_09B087D0_game_task((UnkObj_A *)self, arg1);
        break;
    case 4:
        func_09B09DB0_game_task((UnkObj_A *)self, arg1);
        break;
    case 5:
        func_09B0A6A0_game_task(self, arg1);
        break;
    case 6:
        func_09B0D728_game_task(self, arg1);
        break;
    case 7:
        func_09B0DD60_game_task(self, arg1);
        break;
    }
}
