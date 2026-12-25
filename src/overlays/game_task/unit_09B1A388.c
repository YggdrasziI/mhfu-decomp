/* unit_09B1A388: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B1A388_game_task.
 * Owns jtbl_09C0E358_game_task (9 words + 1 zero padding word).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09B19980_game_task(Unk09AC46B0 *obj);
void func_09B19A08_game_task(Unk09AC46B0 *obj);
void func_09B19B58_game_task(Unk09AC46B0 *obj);
void func_09B19CE8_game_task(Unk09AC46B0 *obj);
void func_09B19E70_game_task(Unk09AC46B0 *obj);
void func_09B19FF8_game_task(Unk09AC46B0 *obj);
void func_09B1A080_game_task(Unk09AC46B0 *obj);
void func_09B1A158_game_task(Unk09AC46B0 *obj);
void func_09B1A298_game_task(Unk09AC46B0 *obj);

void func_09B1A388_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09B19980_game_task(obj);
        break;
    case 1:
        func_09B19A08_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 2:
        func_09B19B58_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 3:
        func_09B19CE8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 4:
        func_09B19E70_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 5:
        func_09B19FF8_game_task(obj);
        break;
    case 6:
        func_09B1A080_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 7:
        func_09B1A158_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 8:
        func_09B1A298_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    }
}
