/* unit_09C1B640: 0x09C1B640-0x09C1B698, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B640_game_sub.
 */

/* func_09C1B640_game_sub: returns field 0x4 of the 12-byte entry idx of the
 * table at p when idx is below the count from func_09C1B600_game_sub, else 0. */
typedef signed int s32;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Ent09C1B640;

typedef struct {
    Ent09C1B640 ent[1];
} Tbl09C1B640;

extern s32 func_09C1B600_game_sub(void *p);
s32 func_09C1B640_game_sub(Tbl09C1B640 *p, s32 idx) {
    if (idx >= func_09C1B600_game_sub(p)) {
        return 0;
    }
    return p->ent[idx].unk4;
}
