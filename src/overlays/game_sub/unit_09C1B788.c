/* unit_09C1B788: 0x09C1B788-0x09C1B7B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B788_game_sub.
 */

/* func_09C1B788_game_sub: stores a2 in the word +0x44 of the 12-byte entry
 * a1 of a0 when a1 < 3. */

typedef int s32;

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
} Ent;

typedef struct {
    char pad[0x44];
    Ent ent[3];
} Obj;

void func_09C1B788_game_sub(Obj *a0, s32 a1, s32 a2)
{
    if (a1 < 3) {
        a0->ent[a1].w0 = a2;
    }
}
