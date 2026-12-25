/* unit_09C584F8: 0x09C584F8-0x09C58584, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C584F8_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"

/* func_09C584F8_game_sub: 0x09C584F8-0x09C58584 (ULES01213, game_sub.ovl) */
typedef unsigned char u8;
typedef int s32;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C584F8_game_sub(char *arg0) {
    s32 i;
    s32 off;
    char *e;

    i = 0;
    if (*(u8 *)(arg0 + 0x41) > 0) {
        off = 0;
        do {
            e = *(char **)(arg0 + 0x44) + off;
            if ((s32)((*(s32 *)(e + 4) & 4) != 0) != 1) {
                func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)e, e + 0x10, 0);
            }
            i++;
            off += 0x30;
        } while (i < *(u8 *)(arg0 + 0x41));
    }
}
