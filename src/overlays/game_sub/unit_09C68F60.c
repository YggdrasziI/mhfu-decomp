/* unit_09C68F60: 0x09C68F60-0x09C68FE4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C68F60_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

/* func_09C68F60_game_sub: when the halfword +0x64 of the object equals the
 * halfword +0x6AF0E of D_089CC438, calls func_0884CBD8 with mode 5 if the
 * byte +0x230 of the record at +0xC is 0xFF, else mode 7. */

extern Unk089CC438 *D_089CC438;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C68F60_game_sub(Unk09D19760_19030_0 *arg0) {
    if (*(u16 *)((char *)arg0 + 0x64) == D_089CC438->unk6AF0E) {
        if (*(u8 *)(((char *)arg0->unkC) + 0x230) == 0xFF) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)((char *)arg0->unk44), ((char *)arg0->unk44) + 0x10, 0);
        } else {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)((char *)arg0->unk44), ((char *)arg0->unk44) + 0x10, 0);
        }
    }
}
