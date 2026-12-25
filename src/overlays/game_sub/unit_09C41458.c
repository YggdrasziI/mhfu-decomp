/* unit_09C41458: 0x09C41458-0x09C41460, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C41458_game_sub.
 */
#include "unk_ground.h"

/* func_09C41458_game_sub: tail call to the handwritten func_09C41468_game_sub
 * with the word at 0x210 of a0 as fourth argument. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern u8 func_09C41468_game_sub(Unk09D1A060 *, void *, void *, s32, f32);

u8 func_09C41458_game_sub(Unk09D1A060 *p, void *v, void *w, f32 f)
{
    return func_09C41468_game_sub(p, v, w, (s32)p->unk210, f);
}
