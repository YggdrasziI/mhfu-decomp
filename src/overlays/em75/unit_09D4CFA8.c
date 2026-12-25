/* unit_09D4CFA8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4CFA8_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0(Unk09C18FD0_502C *, s32);

static inline u8 same_area(Unk089CC438 *g, u16 id) {
    return id == g->unk6AF0E;
}

void func_09D4CFA8_em75(Unk09C18FD0_502C *arg0, s32 arg1) {
    char *p;

    if (same_area(D_089CC438, arg0->unk18)) {
        p = ((char *)arg0->unk84);
        if (p != 0 && (s32)((*(s32 *)(p + 4) & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)p, p + 0x20, 0);
            if ((u8)arg1 == 0) {
                *(s32 *)(((char *)arg0->unk84) + 4) |= 4;
            }
        }
        func_09B671B0(arg0, arg1);
    }
}
