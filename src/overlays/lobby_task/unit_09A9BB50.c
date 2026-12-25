/* unit_09A9BB50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9BB50_lobby_task.
 */
#include "unk_objects.h"
#include "unk_lobby.h"

typedef signed short s16;
typedef signed int s32;

extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);

void func_09A9BB50_lobby_task(Unk09B22D70 *p, UnkObj_A *a1) {
    if (p->unk0 == 0x24) {
        switch (p->unk4) {
        case 0x18:
            p->unk2C.unk10 = 0x67;
            break;
        default:
            p->unk2C.unk10 = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(p, a1);
    }
}
