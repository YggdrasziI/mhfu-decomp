/* unit_09B416E0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B416E0_game_task, and its jump
 * table jtbl_09C0EF78_game_task (8 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09B35640_game_task(char *p);
extern void func_09B36038_game_task(UnkObj_A *p);
extern void func_09B37E10_game_task(char *p);
extern void func_09B3B620_game_task(char *p);
extern void func_09B3D0D0_game_task(UnkObj_A *p);
extern void func_09B3E040_game_task(char *p);
extern void func_09B3F668_game_task(char *p);
extern void func_09B3FF60_game_task(char *p);

/* func_09B416E0_game_task: saves the state bytes at +0x298/+0x299 into
 * +0x460/+0x461, then dispatches on the byte at +0x298. */
void func_09B416E0_game_task(char *p) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    switch (*(u8 *)(p + 0x298)) {
    case 0:
        func_09B35640_game_task(p);
        break;
    case 1:
        func_09B36038_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09B37E10_game_task(p);
        break;
    case 3:
        func_09B3B620_game_task(p);
        break;
    case 4:
        func_09B3D0D0_game_task((UnkObj_A *)p);
        break;
    case 5:
        func_09B3E040_game_task(p);
        break;
    case 6:
        func_09B3F668_game_task(p);
        break;
    case 7:
        func_09B3FF60_game_task(p);
        break;
    }
}
