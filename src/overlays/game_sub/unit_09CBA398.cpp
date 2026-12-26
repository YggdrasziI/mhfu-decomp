/* unit_09CBA398: 0x09CBA398-0x09CBA40C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBA398_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BE188::func_09CBA398_game_sub() {
    char **list;
    s32 i;
    char *e;

    list = (char **)((char *)this + 0x60);
    for (i = 0; i < 10; i++, list += 16) {
        e = *list;
        if (e != 0) {
            if ((s32)((*(u32 *)(e + 4) & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, e + 0x10, 0);
            }
        }
    }
}

}
