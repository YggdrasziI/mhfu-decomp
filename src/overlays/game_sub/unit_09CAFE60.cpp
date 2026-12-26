/* unit_09CAFE60: 0x09CAFE60-0x09CAFEA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFE60_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* unit_09CAFE60: func_09CAFE60_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Initialises an object (func_09C56ED8_game_sub), then clears two shorts
 * (+0x90, +0x60) and five words (+0xF0 to +0x100).
 */

typedef int s32;
typedef short s16;

extern "C" {

extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);

void Unk089BE070::func_09CAFE60_game_sub() {
    func_09C56ED8_game_sub((Unk09D19760_19030_0 *)(char *)this);
    *(s16 *)((char *)this + 0x90) = 0;
    *(s16 *)((char *)this + 0x60) = 0;
    *(s32 *)((char *)this + 0xF0) = 0;
    *(s32 *)((char *)this + 0xF4) = 0;
    *(s32 *)((char *)this + 0xF8) = 0;
    *(s32 *)((char *)this + 0xFC) = 0;
    *(s32 *)((char *)this + 0x100) = 0;
}

}
