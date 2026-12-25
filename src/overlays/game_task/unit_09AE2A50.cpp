/* unit_09AE2A50: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AE2A50_game_task.
 * Owns the jump table jtbl_09C0D330_game_task (6 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern "C" {
void func_09AE2040_game_task(Unk09AC46B0 *p);
void func_09AE2138_game_task(Unk09AC46B0 *p);
void func_09AE2470_game_task(Unk09AC46B0 *p);
void func_09AE2768_game_task(Unk09AC46B0 *p);
void func_09AE2890_game_task(Unk09AC46B0 *p);
void func_09AE2958_game_task(Unk09AC46B0 *p);
void func_09AE2A50_game_task(Unk09AC46B0 *p);
}

void func_09AE2A50_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09AE2040_game_task(p);
        break;
    case 1:
        func_09AE2138_game_task(p);
        break;
    case 2:
        func_09AE2470_game_task(p);
        break;
    case 3:
        func_09AE2768_game_task(p);
        break;
    case 4:
        func_09AE2890_game_task(p);
        break;
    case 5:
        func_09AE2958_game_task(p);
        break;
    }
}
