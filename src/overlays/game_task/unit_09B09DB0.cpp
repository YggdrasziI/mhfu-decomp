/* unit_09B09DB0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B09DB0_game_task.
 * Owns the jump table jtbl_09C0DE28_game_task (9 words + 1 zero pad).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09B09E68_game_task(Unk09AC46B0 *);
extern void func_09B09EE8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0A030_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0A1B0_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0A330_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B0A4B0_game_task(Unk09AC46B0 *);
extern void func_09B0A530_game_task(Unk09AC46B0 *);
extern void func_09B0A5E8_game_task(Unk09AC46B0 *);
void func_09B09DB0_game_task(Unk089BC65C *obj, Unk089BC65C_790 *arg1);
}

void func_09B09DB0_game_task(Unk089BC65C *obj, Unk089BC65C_790 *arg1) {
    switch (obj->unk299) {
    case 0:
        func_09B09E68_game_task(obj);
        break;
    case 1:
        func_09B09EE8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, arg1);
        break;
    case 2:
        func_09B0A030_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, arg1);
        break;
    case 3:
        func_09B0A1B0_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, arg1);
        break;
    case 4:
        func_09B0A330_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, arg1);
        break;
    case 5:
        func_09B0A4B0_game_task(obj);
        break;
    case 6:
        func_09B0A530_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 7:
        break;
    case 8:
        func_09B0A5E8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    }
}
