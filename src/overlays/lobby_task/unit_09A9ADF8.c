/* unit_09A9ADF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9ADF8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A9EDC8_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9ADF8_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (func_0884FB38(D_089CC438, 0x2B) == 0) {
        func_09A9EDC8_lobby_task(p, 0x2B, a2);
        func_09A9ED58_lobby_task(p, a1, a2);
        p->unk2C.unk10 = 0;
    } else if (p->unk0 == 0x24) {
        switch (p->unk4) {
        case 0x1F:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xA;
            break;
        case 0x20:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0xE;
            break;
        case 0x21:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x11;
            break;
        default:
            p->unk2C.unk10 = 0;
            break;
        }
    } else {
        switch (D_089CC438->unk4A0.unk401D) {
        case 0:
            p->unk2C.unk10 = 9;
            break;
        case 1:
        case 2:
        default:
            p->unk2C.unk10 = 6;
            break;
        case 3:
        case 4:
            p->unk2C.unk10 = 7;
            break;
        }
    }
}
