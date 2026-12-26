/* unit_09CA7DE0: 0x09CA7DE0-0x09CA7F28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7DE0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_sound.h"
#include "unk_lists.h"

extern "C" {
/* func_09CA7DE0_game_sub (game_sub.ovl, ULES01213)
 *
 * Sound/effect toggle wrapper on D_08A62D8C: when func_08883FF0 reports the
 * (arg6, arg7) entry active, starts it once (func_08883B54, flag byte +0x2B
 * set) or updates it (func_08884748); otherwise stops it (func_08885494) if
 * the flag was set. Returns the start result. Names are hypotheses.
 */
typedef unsigned char u8;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883FF0(Unk08A62D8C *, void *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, void *, s32, s32, s32, u8);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, void *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);

s32 Unk089BE020::func_09CA7DE0_game_sub(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, Vec *arg6, s32 arg7)
{
    s32 ret = 0;

    if (func_08883FF0(D_08A62D8C, arg6, arg7) == 0) {
        if (this->unk2B != 0) {
            this->unk2B = 0;
            func_08885494(D_08A62D8C, arg1, arg4, arg5, 0);
        }
    } else if (this->unk2B == 0) {
        ret = func_08883B54(D_08A62D8C, arg1, arg2, arg3, arg4, arg5, arg6, arg7, 0, 0, 0);
        this->unk2B = 1;
    } else {
        func_08884748(D_08A62D8C, arg1, arg3, arg4, arg5, arg6, arg7, 0, 0);
    }
    return ret;
}

}
