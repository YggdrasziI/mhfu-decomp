/* unit_09AD2960: 0x09AD2960-0x09AD29F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD2960_game_task.
 * Member names are hypotheses read from the code.
 */
#include "unk_player.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 *func_09AD2B18_game_task(UnkObj_A *self, u8 k, u8 i);
extern void func_09AD29F8_game_task(Unk09AC46B0 *self, s32 a, s32 b, u8 i);
void func_09AD2960_game_task(Unk09AC46B0 *self);
}

void func_09AD2960_game_task(Unk09AC46B0 *self) {
    s32 i;
    char *p;
    s32 *r;

    for (i = 0, p = (char *)self; i < 4; i++, p += 2) {
        if (func_088DCEBC(D_09A4F0C4, i) == 0) {
            continue;
        }
        if (*(s16 *)(p + 0x48A) != *(s16 *)(p + 0x482)) {
            *(s16 *)(p + 0x48A) = *(s16 *)(p + 0x482);
            r = func_09AD2B18_game_task(self, 1, i);
            func_09AD29F8_game_task(self, r[0], r[1], i);
        }
    }
}
