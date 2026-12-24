/* unit_09B59FE0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B59FE0_game_task, which owns the
 * jump table jtbl_09C0F978_game_task (6 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern void func_09B59B88_game_task(UnkObj_A *);
extern void func_09B59C40_game_task(void *, s8);
extern void func_09B59E00_game_task(UnkObj_A *);
extern void func_09B59EC8_game_task(UnkObj_A *);

void func_09B59FE0_game_task(char *self) {
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09B59B88_game_task((UnkObj_A *)self);
        break;
    case 1:
        func_09B59C40_game_task(self, 0);
        break;
    case 2:
        func_09B59C40_game_task(self, 1);
        break;
    case 3:
        func_09B59C40_game_task(self, 2);
        break;
    case 4:
        func_09B59E00_game_task((UnkObj_A *)self);
        break;
    case 5:
        func_09B59EC8_game_task((UnkObj_A *)self);
        break;
    }
}
