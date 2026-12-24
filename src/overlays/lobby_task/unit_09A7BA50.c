/* unit_09A7BA50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7BA50_lobby_task.
 */
#include "unk_sound.h"
#include "unk_lobby.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

/* Sound call (hypothesis) selected by arg1. */
void func_09A7BA50_lobby_task(Unk09B22D70 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        break;
    case 3:
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        break;
    case 1:
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        break;
    case 5:
        func_08883988(D_08A62D8C, 1, 0x80, 0, 0, 0, 0, 0, 0);
        break;
    case 6:
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        break;
    case 8:
        func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
        break;
    case 9:
        func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        break;
    case 10:
        func_08883988(D_08A62D8C, 1, 0x87, 0, 0, 0, 0, 0, 0);
        break;
    case 11:
        func_08883988(D_08A62D8C, 7, 0x71, 0, 0, 0, 0, 0, 0);
        break;
    case 12:
        func_08883988(D_08A62D8C, 1, 0x85, 0, 0, 0, 0, 0, 0);
        break;
    case 13:
        func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        break;
    case 14:
        func_08883988(D_08A62D8C, 1, 0x81, 0, 0, 0, 0, 0, 0);
        break;
    case 15:
        func_08883988(D_08A62D8C, 1, 0x89, 0, 0, 0, 0, 0, 0);
        break;
    case 16:
        func_08883988(D_08A62D8C, 1, 0x82, 0, 0, 0, 0, 0, 0);
        break;
    case 4:
    case 7:
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        break;
    case 2:
        func_08883988(D_08A62D8C, 0, 0x10, 0, 0, 0, 0, 0, 0);
        break;
    case 17:
        func_08883988(D_08A62D8C, 1, 0x96, 0, 0, 0, 0, 0, 0);
        break;
    case 18:
        func_08883988(D_08A62D8C, 1, 0x97, 0, 0, 0, 0, 0, 0);
        break;
    case 19:
        func_08883988(D_08A62D8C, 1, 0x91, 0, 0, 0, 0, 0, 0);
        break;
    }
}
