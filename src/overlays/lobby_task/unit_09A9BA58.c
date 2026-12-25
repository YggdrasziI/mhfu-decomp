/* unit_09A9BA58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9BA58_lobby_task.
 */
#include "unk_objects.h"
#include "unk_lobby.h"

typedef signed short s16;
typedef signed int s32;

extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A9EDC8_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A9ED58_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);

void func_09A9BA58_lobby_task(Unk09B22D70 *p, UnkObj_A *a1, s32 a2) {
    if (p->unk0 == 0x24) {
        switch (p->unk4) {
        case 0x16:
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x49;
            break;
        case 0x17:
            func_09A9EDC8_lobby_task(p, 1, a2);
            func_09A9ED58_lobby_task(p, a1, a2);
            p->unk2C.unk10 = 0x5D;
            break;
        default:
            p->unk2C.unk10 = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(p, a1);
    }
}
