/* unit_09A603F8: 0x09A603F8-0x09A60438, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A603F8_gallery_task.
 */
#include "unk_game.h"

/* func_09A603F8_gallery_task: looks up an entry with func_08857294 (its second
 * argument passed on from $a1, not set here); returns 1 when it is negative,
 * else the result of func_08850618 on it. */
typedef int s32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern s32 func_08857294(Unk089CC438 *, s8);
extern s32 func_08850618(Unk089CC438 *, s32);

s32 func_09A603F8_gallery_task(char *a0, s8 a1)
{
    s32 k = func_08857294(D_089CC438, a1);
    if (k < 0) {
        return 1;
    }
    return func_08850618(D_089CC438, k);
}
