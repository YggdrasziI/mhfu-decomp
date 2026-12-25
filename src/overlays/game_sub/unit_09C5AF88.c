/* unit_09C5AF88: 0x09C5AF88-0x09C5B01C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5AF88_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

/* game_sub.ovl 0x09C5AF88 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CE6360_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C5AF88_game_sub(Unk09D19760_19030_0 *p) {
    s32 i;
    char *e;
    s32 n;

    n = D_09CE6360_game_sub[p->unk24];
    e = (char *)p + 0x60;
    i = 0;
    if (n > 0) {
        do {
            if (*(s16 *)(e + 0x22) & 1) {
                if (*(char **)e != 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(*(char **)e), *(char **)e + 0x10, 0);
                }
            }
            i++;
            e += 0x30;
        } while (i < n);
    }
}
