/* unit_09C88C60: 0x09C88C60-0x09C88C98, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C88C60_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"

/* game_sub.ovl 0x09C88C60 */
typedef int s32;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C88C60_game_sub(char *p) {
    char *e = *(char **)(p + 0x44);
    if (e != 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
    }
}
