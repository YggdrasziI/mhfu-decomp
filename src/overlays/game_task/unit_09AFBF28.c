/* unit_09AFBF28: 0x09AFBF28-0x09AFC028, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFBF28_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern char D_09BD7BE8_game_task[];
extern char D_09BD7E78_game_task[];
extern char D_09BD8108_game_task[];
extern char D_09BD8398_game_task[];
extern char D_09BD8628_game_task[];
extern char D_09BD88B8_game_task[];
extern char D_09BD8B48_game_task[];

char *func_09AFBF28_game_task(Unk09AC46B0 *arg0) {
    char *r;

    r = 0;
    switch (D_089CC438->unk6AF10) {
    case 0x2:
    case 0x10:
        r = D_09BD7BE8_game_task;
        break;
    case 0x3:
    case 0x11:
        r = D_09BD7E78_game_task;
        break;
    case 0x4:
    case 0x12:
        r = D_09BD8108_game_task;
        break;
    case 0x6:
    case 0x14:
        r = D_09BD8398_game_task;
        break;
    case 0xB:
    case 0x15:
        r = D_09BD8628_game_task;
        break;
    case 0x1A:
        r = D_09BD88B8_game_task;
        break;
    case 0x1C:
        r = D_09BD8B48_game_task;
        break;
    }
    return r;
}
