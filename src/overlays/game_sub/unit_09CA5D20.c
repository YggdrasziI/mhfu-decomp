/* unit_09CA5D20: 0x09CA5D20-0x09CA5DA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5D20_game_sub.
 */

/* func_09CA5D20_game_sub: 1.0 when the byte at 0x24 is set, else a scale
 * from the halfword at 0x38: 0.2 below 0, 0.2 + 0.8 * v / 15 below 15,
 * 1.0 from 15 on. */

#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct Obj {
    char pad0[0x24];
    u8 b24;
    char pad25[0x38 - 0x25];
    s16 h38;
} Obj;

f32 func_09CA5D20_game_sub(Obj *o)
{
    if (o->b24 != 0) {
        return 1.0f;
    }
    if (o->h38 < 0) {
        return 0.2f;
    }
    if (o->h38 < 15) {
        return 0.2f + (0.8f * o->h38) / 15.0f;
    }
    return 1.0f;
}
