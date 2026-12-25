/* unit_09A9B8C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9B8C8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A9EDC8_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9B8C8_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (p->unk0 == 0x24) {
        switch (p->unk4) {
        case 0:
            p->unk2C.unk10 = 3;
            break;
        default:
            p->unk2C.unk10 = 0;
            break;
        }
    } else if (func_0884FB38(D_089CC438, 0x5A) == 0) {
        func_09A9EDC8_lobby_task(p, 0x5A, a2);
        func_09A9ED58_lobby_task(p, a1, a2);
        p->unk2C.unk10 = 4;
    } else {
        func_09A95EE8_lobby_task(p, a1);
    }
}
