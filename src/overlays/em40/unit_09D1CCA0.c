/* unit_09D1CCA0: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CCA0_em40.
 * Same code as func_09B16E90_game_task (src/overlays/game_task/unit_09B16E90.c) with other symbols and constants.
 */
/* func_09D1CCA0_em40 (em40.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09D1CA80_em40(char *p);
extern s32 func_09D1CA88_em40(char *p);
extern s32 func_09D1CBB8_em40(char *p);
extern void func_09AC8DE0(char *, char *);

s32 func_09D1CCA0_em40(char *p) {
    char *q = p + 0x790;
    s32 r = 0;

    if (*(u8 *)(p + 0x7E4) != 0) {
        r = (u8)func_09D1CA80_em40(p);
    }
    if (*(u8 *)(q + 0x55) != 0) {
        r = (u8)(r | func_09D1CA88_em40(p));
    }
    if (*(u8 *)(q + 0x56) != 0) {
        r = (u8)(r | func_09D1CBB8_em40(p));
    }
    *(s16 *)(q + 0x14) += (s16)*(f32 *)(p + 0x94);
    if (*(u8 *)(p + 0x280) == 2) {
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x34) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x38) = 0;
        func_09AC8DE0(p, q + 0x30);
    }
    return r;
}
