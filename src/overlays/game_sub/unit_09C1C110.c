/* unit_09C1C110: 0x09C1C110-0x09C1C168, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C110_game_sub.
 */

/* func_09C1C110_game_sub: returns the byte at offset 0xC of the 12-byte
 * entry idx of p when idx is below the count returned by
 * func_09C1B600_game_sub, 0 otherwise. The call passes p (unused by the
 * callee), which orders the parameter copies. */

typedef int s32;
typedef unsigned char u8;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Entry;

extern s32 func_09C1B600_game_sub(Entry *p);

u8 func_09C1C110_game_sub(Entry *p, s32 idx)
{
    if (idx >= func_09C1B600_game_sub(p)) {
        return 0;
    }
    return *((u8 *)(idx * 12) + (s32)p + 0xC);
}
