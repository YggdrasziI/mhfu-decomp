/* unit_09CA6868: 0x09CA6868-0x09CA68E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6868_game_sub.
 */

/* func_09CA6868_game_sub: adds scale times a fresh func_088526F8 value of
 * D_089CC438 to each of the three floats at 0x30, 0x34 and 0x38 of e. */

typedef int s32;
typedef float f32;

extern char *D_089CC438;
extern f32 func_088526F8(char *);

void func_09CA6868_game_sub(char *o, char *e, f32 scale)
{
    *(f32 *)(e + 0x30) += scale * func_088526F8(D_089CC438);
    *(f32 *)(e + 0x34) += scale * func_088526F8(D_089CC438);
    *(f32 *)(e + 0x38) += scale * func_088526F8(D_089CC438);
}
