/* unit_088DB4C8: 0x088DB4C8-0x088DB4D4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_models.h"
#include "unk_player.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A62C5C *D_08A62C5C;
extern s32 func_08866E10(Unk08A62C5C *, u8, s32, s32, s32, s32, s32, s32);

s32 func_088DB4C8(Unk09A4F0C4 *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    return func_08866E10(D_08A62C5C, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
