/* unit_09AF9CF8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF9CF8_game_task, which owns
 * the jump table at 0x09C0D820 (8 entries).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09AFBC68_game_task(UnkObj_A *obj);

void func_09AF9CF8_game_task(void *obj) {
    switch (*(u8 *)((char *)obj + 0x298)) {
    case 0:
        func_09AFBC68_game_task((UnkObj_A *)obj);
        break;
    case 1:
        func_09AFBC68_game_task((UnkObj_A *)obj);
        break;
    case 2:
        func_09AFBC68_game_task((UnkObj_A *)obj);
        break;
    case 3:
        func_09AFBC68_game_task((UnkObj_A *)obj);
        break;
    case 4:
        func_09AFBC68_game_task((UnkObj_A *)obj);
        break;
    case 5:
        func_09AFBC68_game_task((UnkObj_A *)obj);
        break;
    case 6:
        func_09AFBC68_game_task((UnkObj_A *)obj);
        break;
    case 7:
        func_09AFBC68_game_task((UnkObj_A *)obj);
        break;
    }
}
