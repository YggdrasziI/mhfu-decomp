/* unit_09AF0FA8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0FA8_game_task.
 * Dispatches on the byte at +0x299 to one handler per state.
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09AEFB60_game_task(Unk09AC46B0 *p);
void func_09AEFDF8_game_task(Unk09AC46B0 *p);
void func_09AF0058_game_task(Unk09AC46B0 *p);
void func_09AF0408_game_task(Unk09AC46B0 *p);
void func_09AF0480_game_task(Unk09AC46B0 *p);

void func_09AF0FA8_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09AEFB60_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 1:
        func_09AEFDF8_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 2:
        func_09AF0058_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 4:
        func_09AF0408_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 5:
        func_09AF0480_game_task((Unk09AC46B0 *)(char *)p);
        break;
    }
}
