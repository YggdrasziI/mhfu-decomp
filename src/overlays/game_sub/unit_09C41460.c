/* unit_09C41460: 0x09C41460-0x09C41468, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C41460_game_sub.
 */

/* func_09C41460_game_sub: tail call to the handwritten func_09C41468_game_sub
 * with the word at 0x214 of a0 as fourth argument. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern u8 func_09C41468_game_sub(char *, void *, void *, s32, f32);

u8 func_09C41460_game_sub(char *p, void *v, void *w, f32 f)
{
    return func_09C41468_game_sub(p, v, w, *(s32 *)(p + 0x214), f);
}
