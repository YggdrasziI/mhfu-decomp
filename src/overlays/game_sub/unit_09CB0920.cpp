/* unit_09CB0920: 0x09CB0920-0x09CB0A00, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB0920_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

/* func_09CB0920_game_sub (game_sub.ovl, ULES01213)
 *
 * Walks the count (byte at +0x41) of 0x14-byte entries at +0x6C; for each
 * entry whose object (+0x04) has bit 2 of its word at +0x04 clear, calls
 * func_0884CBD8 with kind 6 for entries 0-5 and kind 7 for entries 6-9.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

typedef struct Ent {
    s32 e00;
    char *obj;
    char pad08[0xC];
} Ent;

void Unk089BE098::func_09CB0920_game_sub() {
    Ent *e = (Ent *)((char *)this + 0x6C);
    u8 i;

    for (i = 0; i < this->unk41; i++, e++) {
        char *o = e->obj;
        if (o != 0) {
            if ((s32)((*(s32 *)(o + 4) & 4) != 0) == 1) {
                continue;
            }
            switch (i) {
            case 0: case 1: case 2: case 3: case 4: case 5:
                func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)o, o + 0x10, 0);
                break;
            case 6: case 7: case 8: case 9:
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o, o + 0x10, 0);
                break;
            }
        }
    }
}

}
