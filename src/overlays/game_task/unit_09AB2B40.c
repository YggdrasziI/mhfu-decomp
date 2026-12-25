/* unit_09AB2B40: 0x09AB2B40-0x09AB2C08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2B40_game_task.
 */
#include "unk_monsters.h"
#include "unk_models.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A62C5C *D_08A62C5C;

extern char *func_09AB15D8_game_task(Unk09C121B0 *, u8);
extern void func_09AC4C30_game_task(char *);

char *func_09AB2B40_game_task(Unk09C121B0 *a0, u8 a1)
{
    char *obj;
    Unk08A62C5C *base;

    obj = func_09AB15D8_game_task(a0, a1);
    if (obj == 0) {
        return obj;
    }
    base = D_08A62C5C;
    if (((char *)base->unk80028[3]) == 0) {
        *(char **)&base->unk80028[3] = obj;
    } else {
        *(char **)(((char *)base->unk80064[3]) + 0x1C4) = obj;
        *(char **)(obj + 0x1C8) = ((char *)base->unk80064[3]);
    }
    *(s32 *)(obj + 0x1C0) = 3;
    *(char **)&base->unk80064[3] = obj;
    base->unk800A0 += 1;
    *(u8 *)(obj + 0x1E8) = a1;
    func_09AC4C30_game_task(obj);
    return obj;
}
