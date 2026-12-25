/* unit_09B32788: 0x09B32788-0x09B327F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32788_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B32788_game_task: compares the s16 at +0x790+0x4E with a value
 * chosen by the kind byte at +0x1E8. Offsets are raw. */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
s32 func_09B32788_game_task(Unk089BCC44 *p);
}

s32 func_09B32788_game_task(Unk089BCC44 *p) {
    Unk089BCC44_790 *s = &p->unk790;
    s16 v;

    switch (p->unk1E8) {
    case 0x35:
    default:
        v = 0xF;
        /* fall through */
    case 0x59:
        v = 0xF;
        break;
    case 0x34:
    case 0x55:
        if ((s32)((p->unk638 & 0x20) != 0) != 0) {
            v = 0x3C;
        } else {
            v = 0x96;
        }
        break;
    }
    return s->unk4E == v;
}
