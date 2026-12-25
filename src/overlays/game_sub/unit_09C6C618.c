/* unit_09C6C618: 0x09C6C618-0x09C6C634, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C618_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C6C618_game_sub(char *arg0) {
    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)*(char **)(arg0 + 0x44), *(char **)(arg0 + 0x44) + 0x10, 0);
}
