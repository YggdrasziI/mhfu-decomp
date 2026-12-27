/* unit_09AB1CA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1CA8_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(Unk088CE05C *, s32, s32, s32);

/* Starts one of two animations from the byte +0x4B3 of the save data. */
void func_09AB1CA8_lobby_task(Unk088CE05C *o) {
    if (o->unk1D5 == 0) {
        if (D_089CC438->unk4A0.unk13 == 0) {
            func_088D5C74(o, 0x726, 0, 0x14);
        } else {
            func_088D5C74(o, 0x727, 0, 0);
        }
        o->unk1D5 += 1;
    }
}
