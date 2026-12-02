/* unit_09C64888: 0x09C64888-0x09C648C4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C64888_game_sub.
 */
#pragma optimize_for_size off
typedef signed short s16;
typedef signed int s32;

typedef struct Rec {
    char pad0[0x2C];
    s16 id;
    char pad2E[0x12];
} Rec;

s32 func_09C64888_game_sub(void *o, Rec *r, s16 n) {
    s16 i;

    for (i = 0; i < n; i++, r++) {
        if (r->id != 0xFF) {
            return 0;
        }
    }
    return 1;
}
