/* unit_09B3D0D0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B3D0D0_game_task, and its jump
 * table jtbl_09C0EDB8_game_task (34 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09B3BA50_game_task(Unk09AC46B0 *obj);
extern void func_09B3BAE0_game_task(Unk09AC46B0 *obj);
extern void func_09B3BB70_game_task(Unk09AC46B0 *obj, u8 kind);
extern void func_09B3BE08_game_task(Unk09AC46B0 *obj);
extern void func_09B3BEF8_game_task(Unk09AC46B0 *obj, s32 alt);
extern void func_09B3C078_game_task(Unk09AC46B0 *obj);
extern void func_09B3C380_game_task(Unk09AC46B0 *obj);
extern void func_09B3C5B8_game_task(Unk09AC46B0 *obj);
extern void func_09B3C6F8_game_task(Unk09AC46B0 *obj);
extern void func_09B3C898_game_task(void);
extern void func_09B3C8A0_game_task(Unk09AC46B0 *obj, u8 kind);
extern void func_09B3CBD8_game_task(Unk09AC46B0 *obj, s32 mode);
extern void func_09B3CD90_game_task(Unk09AC46B0 *obj);
extern void func_09B3CE80_game_task(Unk09AC46B0 *obj, u8 n);
extern void func_09B3CF38_game_task(Unk09AC46B0 *obj);
extern void func_09B3D0C8_game_task(Unk09AC46B0 *obj);

void func_09B3D0D0_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0: func_09B3BA50_game_task(obj); break;
    case 1: func_09B3BAE0_game_task(obj); break;
    case 2: func_09B3BB70_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 0); break;
    case 3: func_09B3BB70_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 1); break;
    case 4: func_09B3BE08_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 5: func_09B3BEF8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 0); break;
    case 6: func_09B3C078_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 7: func_09B3C6F8_game_task(obj); break;
    case 8: func_09B3C898_game_task(); break;
    case 9: func_09B3C8A0_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 0); break;
    case 10: func_09B3C078_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 11: func_09B3CBD8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 0); break;
    case 12: func_09B3BB70_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 2); break;
    case 13: func_09B3BB70_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 3); break;
    case 14: func_09B3C8A0_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 1); break;
    case 15: func_09B3C078_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 16: func_09B3CD90_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 17: func_09B3CE80_game_task(obj, 0); break;
    case 18: func_09B3CF38_game_task(obj); break;
    case 19: func_09B3CBD8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 0); break;
    case 20: func_09B3BAE0_game_task(obj); break;
    case 21: func_09B3CE80_game_task(obj, 1); break;
    case 22: func_09B3CE80_game_task(obj, 2); break;
    case 23: func_09B3CE80_game_task(obj, 3); break;
    case 24: func_09B3D0C8_game_task(obj); break;
    case 25: func_09B3BEF8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 1); break;
    case 26: func_09B3C380_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 27: func_09B3C8A0_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 2); break;
    case 28: func_09B3C380_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 29: func_09B3C5B8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 30: func_09B3C8A0_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 3); break;
    case 31: func_09B3C5B8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj); break;
    case 32: func_09B3CBD8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 1); break;
    case 33: func_09B3CBD8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj, 2); break;
    }
}
