/* unit_09AB2B40: 0x09AB2B40-0x09AB2C08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2B40_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_models.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A62C5C *D_08A62C5C;

extern Unk09AC46B0 *func_09AB15D8_game_task(Unk09C121B0 *, u8);
extern void func_09AC4C30_game_task(Unk09AC46B0 *);

Unk09AC46B0 *func_09AB2B40_game_task(Unk09C121B0 *a0, u8 a1)
{
    Unk09AC46B0 *obj;
    Unk08A62C5C *base;

    obj = func_09AB15D8_game_task(a0, a1);
    if (obj == 0) {
        return obj;
    }
    base = D_08A62C5C;
    if (base->unk80028[3] == 0) {
        base->unk80028[3] = (UnkObj_A *)obj;
    } else {
        base->unk80064[3]->unk1C4 = (UnkObj_A *)obj;
        obj->unk1C8 = base->unk80064[3];
    }
    obj->unk1C0 = 3;
    base->unk80064[3] = (UnkObj_A *)obj;
    base->unk800A0 += 1;
    obj->unk1E8 = a1;
    func_09AC4C30_game_task(obj);
    return obj;
}
