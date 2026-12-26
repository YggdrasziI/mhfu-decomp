/* unit_09C886F8: 0x09C886F8-0x09C88848, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C886F8_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09C886F8_game_sub (game_sub.ovl, ULES01213) */

typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern s16 D_09CEEE10_game_sub[];
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_08814048(Unk089CBBE4 *, Unk09A652A0 *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDE40::func_09C886F8_game_sub() {
    s32 n;
    char *slot;
    s32 i;
    char *e;
    u8 kind;

    kind = this->unk24;
    n = D_09CEEE10_game_sub[kind];
    slot = (char *)this + 0xD0;

    if (kind == 0 || kind == 1 || kind == 5 || kind == 6) {
        if ((s32)(this->unkC->unk1E6 == D_089CC438->unk28) == 1
            && (u8)func_08814048(D_089CBBE4, (Unk09A652A0 *)this->unkC) == 1) {
            return;
        }
    }
    i = 0;
    if (n > 0) {
        do {
            if (this->unk24 == 10 && *(s16 *)(slot + 0x34) == 1
                && (s32)((D_089CC438->unk6AF14 & 1) != 0) == 1) {
            } else {
                e = *(char **)(slot + 0x30);
                if (e != 0 && (s32)((*(s32 *)(e + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
                }
            }
            i++;
            slot += 0x40;
        } while (i < n);
    }
}

}
