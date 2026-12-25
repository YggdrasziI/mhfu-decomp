/* unit_09CB2FC0: 0x09CB2FC0-0x09CB30B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB2FC0_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09CB2FC0_game_sub (game_sub.ovl, ULES01213) */

typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern s16 D_09CF7F20_game_sub[];
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_08814048(Unk089CBBE4 *, Unk09A652A0 *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CB2FC0_game_sub(char *p) {
    s32 n;
    char *slot;
    s32 i;
    char *e;
    u8 kind;

    slot = p + 0x60;
    kind = *(u8 *)(p + 0x24);
    n = D_09CF7F20_game_sub[kind];

    if (kind == 12 && *(u8 *)(p + 0x2A) == 1) {
        if ((s32)(*(u16 *)(*(char **)(p + 0xC) + 0x1E6) == D_089CC438->unk28) == 1
            && (u8)func_08814048(D_089CBBE4, (Unk09A652A0 *)*(char **)(p + 0xC)) == 1) {
            return;
        }
    }
    i = 0;
    if (n > 0) {
        do {
            e = *(char **)slot;
            if (e != 0 && (s32)((*(s32 *)(e + 4) & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
            }
            i++;
            slot += 0x60;
        } while (i < n);
    }
}
