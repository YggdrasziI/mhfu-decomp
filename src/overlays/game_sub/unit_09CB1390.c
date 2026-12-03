/* unit_09CB1390: 0x09CB1390-0x09CB13D8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1390_game_sub.
 */

/* func_09CB1390_game_sub (game_sub.ovl, ULES01213)
 *
 * Returns 0 as soon as one of the o->count (+0x41) records of 0x14 bytes
 * starting at +0x6C has its first signed byte below 30, else 1.
 * Names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

typedef struct Rec {
    s8 v;
    u8 pad[0x13];
} Rec;

typedef struct Obj {
    u8 pad0[0x41];
    u8 count;
    u8 pad42[0x6C - 0x42];
    Rec rec[1];
} Obj;

s32 func_09CB1390_game_sub(Obj *o) {
    Rec *r = o->rec;
    u8 i;
    for (i = 0; i < o->count; i++, r++) {
        if (r->v < 30) {
            return 0;
        }
    }
    return 1;
}
