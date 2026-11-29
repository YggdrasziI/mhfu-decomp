/* unit_09C1B698: 0x09C1B698-0x09C1B6F0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B698_game_sub.
 */

/* unit_09C1B698: 0x09C1B698-0x09C1B6EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B698_game_sub.
 */

/* func_09C1B698_game_sub: returns the word at offset 8 of the 12-byte entry
 * idx of p when idx is below the count returned by func_09C1B600_game_sub,
 * 0x12 otherwise. The call passes p: that is what orders the parameter copies
 * (idx saved before p); the callee does not read it. */

typedef int s32;

typedef struct {
    s32 a;
    s32 b;
    s32 val;
} Entry;

extern s32 func_09C1B600_game_sub(Entry *p);

s32 func_09C1B698_game_sub(Entry *p, s32 idx)
{
    if (idx >= func_09C1B600_game_sub(p)) {
        return 0x12;
    }
    return p[idx].val;
}
