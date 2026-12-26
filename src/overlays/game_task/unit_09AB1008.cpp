/* unit_09AB1008: 0x09AB1008-0x09AB1074, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB1008_game_task.
 */
#include "unk_lists.h"
#include "unk_draw.h"
#include "unk_objects.h"
#pragma exceptions off

/* func_09AB1008_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BB47C::func_09AB1008_game_task() {
    char *owner = *(char **)((char *)this + 0xC);

    if ((s32)((*(s32 *)(owner + 4) & 4) != 0) != 0) {
        return;
    }
    if ((u8)func_08865BAC((UnkObj_A *)owner) == 1) {
        char *p = *(char **)((char *)this + 0x44);
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, p + 0x10, 0);
    }
}

}
