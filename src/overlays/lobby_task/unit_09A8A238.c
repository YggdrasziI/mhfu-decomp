/* unit_09A8A238: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A238_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

u8 func_09A8A238_lobby_task(Unk09B23820 *o, s8 idx) {
    switch (idx) {
    case 0:
        return 1;
    case 1:
        return 1;
    case 2:
        return 1;
    case 3:
        if (D_089CC438->unk4A0.unk401C >= 1) {
            return 1;
        }
        break;
    case 4:
        if (D_089CC438->unk4A0.unk401C >= 2) {
            return 1;
        }
        break;
    case 5:
        if (D_089CC438->unk4A0.unk401C >= 3) {
            return 1;
        }
        break;
    case 6:
        if (D_089CC438->unk4A0.unk401C >= 4) {
            return 1;
        }
        break;
    case 7:
        if (D_089CC438->unk4A0.unk401C >= 5) {
            return 1;
        }
        break;
    case 8:
        if (D_089CC438->unk4A0.unk401C >= 6) {
            return 1;
        }
        break;
    case 9:
        if (D_089CC438->unk4A0.unk401C >= 7) {
            return 1;
        }
        break;
    case 10:
        if (D_089CC438->unk4A0.unk401C >= 8) {
            return 1;
        }
        break;
    default:
        return 0;
    }
    return 0;
}
