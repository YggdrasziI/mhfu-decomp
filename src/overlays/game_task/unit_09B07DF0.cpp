/* unit_09B07DF0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B07DF0_game_task.
 * Owns the jump table jtbl_09C0DD90_game_task (21 entries).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09B07F58_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B07FF0_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B08070_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B080D8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B08208_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B08270_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B082D8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B08340_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B08420_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B084A8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B08518_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B085A8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B08628_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B086A8_game_task(Unk09AC46B0 *, Unk089BC65C_790 *);
extern void func_09B08718_game_task(Unk09AC46B0 *, Unk089BC65C_790 *, s32);
void func_09B07DF0_game_task(Unk089BC65C *obj, Unk089BC65C_790 *arg1);
}

void func_09B07DF0_game_task(Unk089BC65C *obj, Unk089BC65C_790 *arg1) {
    switch (obj->unk299) {
    case 0:
        func_09B07F58_game_task(obj, arg1);
        break;
    case 1:
        func_09B07FF0_game_task(obj, arg1);
        break;
    case 2:
        func_09B08070_game_task(obj, arg1);
        break;
    case 3:
        func_09B080D8_game_task(obj, arg1);
        break;
    case 4:
        func_09B08208_game_task(obj, arg1);
        break;
    case 5:
        func_09B08270_game_task(obj, arg1);
        break;
    case 6:
        func_09B082D8_game_task(obj, arg1);
        break;
    case 7:
        func_09B08340_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, arg1);
        break;
    case 8:
        func_09B08420_game_task(obj, arg1);
        break;
    case 9:
        func_09B084A8_game_task(obj, arg1);
        break;
    case 10:
        func_09B08518_game_task(obj, arg1);
        break;
    case 11:
        func_09B085A8_game_task(obj, arg1);
        break;
    case 12:
        func_09B08628_game_task(obj, arg1);
        break;
    case 13:
        func_09B07FF0_game_task(obj, arg1);
        break;
    case 16:
        func_09B086A8_game_task(obj, arg1);
        break;
    case 17:
        func_09B08718_game_task(obj, arg1, 1);
        break;
    case 18:
        func_09B08718_game_task(obj, arg1, 2);
        break;
    case 19:
        func_09B08718_game_task(obj, arg1, 3);
        break;
    case 20:
        func_09B08718_game_task(obj, arg1, 4);
        break;
    }
}
