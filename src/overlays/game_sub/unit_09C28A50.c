/* unit_09C28A50: 0x09C28A50-0x09C28B2C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C28A50_game_sub.
 */

/* func_09C28A50_game_sub (game_sub.ovl, ULES01213), 0x09C28A50-0x09C28B2C.
 * Returns 1 when an active entry of the 13-entry 0x70-byte table at
 * +0x69BEC of D_089CC438, or of the 5-entry table at +0x696FC, has the same
 * 16 bytes at +0x60 as a1; 0 otherwise. a0 is unused.
 */

typedef signed char s8;
typedef int s32;

extern char *D_089CC438;
extern s32 func_0880BFF0(void *, void *, s32);

s32 func_09C28A50_game_sub(s32 a0, char *e)
{
    s32 i;
    char *p;
    s32 j;
    char *q;

    p = D_089CC438 + 0x69BEC;
    i = 0;
    do {
        if (*(s8 *)p != 0 && func_0880BFF0(p + 0x60, e + 0x60, 0x10) == 0) {
            return 1;
        }
        i++;
        p += 0x70;
    } while (i < 13);
    q = D_089CC438 + 0x696FC;
    j = 0;
    do {
        if (*(s8 *)q != 0 && func_0880BFF0(q + 0x60, e + 0x60, 0x10) == 0) {
            return 1;
        }
        j++;
        q += 0x70;
    } while (j < 5);
    return 0;
}
