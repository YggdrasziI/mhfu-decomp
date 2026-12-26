/* unit_09C6ED50: 0x09C6ED50-0x09C6EDF0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6ED50_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09C6ED50_game_sub: 0x09C6ED50-0x09C6EDF0 (ULES01213, game_sub.ovl) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDD50::func_09C6ED50_game_sub() {
    char *p;
    s16 i;
    s16 n;
    char *e;

    p = (char *)this + 0x60;
    switch (this->unk24) { case 5: default: n = 5; break; case 6: n = 1; break; }
    i = 0;
    if (n > 0) {
        do {
            e = *(char **)(p + 0x20);
            if (e != 0) {
                if ((s32)((*(s32 *)(e + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
                }
            }
            i++;
            p += 0x40;
        } while (i < n);
    }
}

}
