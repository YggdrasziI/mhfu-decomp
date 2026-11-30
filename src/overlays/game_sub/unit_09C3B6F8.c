/* unit_09C3B6F8: 0x09C3B6F8-0x09C3B728, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B6F8_game_sub.
 */

/* func_09C3B6F8_game_sub: append a word to a 10-entry list at 0x22C,
 * count at 0x254. */

typedef int s32;

typedef struct {
    char pad0[0x22C];
    s32 ent[10];
    s32 n;
} Obj09C3B6F8;

void func_09C3B6F8_game_sub(Obj09C3B6F8 *p, s32 v) {
    if (p->n < 10) {
        p->ent[p->n] = v;
        p->n++;
    }
}
