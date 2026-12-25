/* unit_09C5A608: 0x09C5A608-0x09C5A640, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5A608_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

/* game_sub.ovl 0x09C5A608 */
typedef int s32;
typedef unsigned char u8;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C5A608_game_sub(Unk09D19760_19030_0 *p) {
    char *e;

    e = ((char *)p->unk44);
    if (e != 0) {
        func_0884CBD8(D_089CBFFC, *(u8 *)((char *)p + 0x60), (UnkObj_A *)e, e + 0x10, 0);
    }
}
