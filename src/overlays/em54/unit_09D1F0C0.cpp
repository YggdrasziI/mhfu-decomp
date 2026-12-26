/* unit_09D1F0C0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F0C0_em54.
 * Same code as func_09B9F4C0_game_task (src/overlays/game_task/unit_09B9F4C0.c) with other symbols.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef signed int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0(Unk09C18FD0_502C *, s32);

void Unk089BEC5C::func_09D1F0C0_em54(s32 arg1) {
    char *p = ((char *)this->unk84);

    if (p != 0 && (s32)((*(s32 *)(p + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, p + 0x20, 0);
        if ((u8)arg1 == 0) {
            *(s32 *)(((char *)this->unk84) + 4) |= 4;
        }
    }
    func_09B671B0(this, arg1);
}

}
