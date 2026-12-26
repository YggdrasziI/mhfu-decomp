/* unit_09AF6160: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6160_lobby_task.
 * Same code as func_09C6C618_game_sub (src/overlays/game_sub/unit_09C6C618.c) with other symbols and constants.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BB0EC::func_09AF6160_lobby_task() {
    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)*(char **)((char *)this + 0x44), *(char **)((char *)this + 0x44) + 0x10, 0);
}

}
