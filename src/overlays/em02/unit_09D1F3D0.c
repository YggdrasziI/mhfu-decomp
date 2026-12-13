/* unit_09D1F3D0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F3D0_em02.
 * Same code as func_09B16E90_game_task (src/overlays/game_task/unit_09B16E90.c) with other symbols and constants.
 */
/* func_09D1F3D0_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09D1F1B0_em02(char *p);
extern s32 func_09D1F1B8_em02(char *p);
extern s32 func_09D1F2E8_em02(char *p);
extern void func_09AC8DE0(char *, char *);

s32 func_09D1F3D0_em02(char *p) {
    char *q = p + 0x790;
    s32 r = 0;

    if (*(u8 *)(p + 0x7F4) != 0) {
        r = (u8)func_09D1F1B0_em02(p);
    }
    if (*(u8 *)(q + 0x65) != 0) {
        r = (u8)(r | func_09D1F1B8_em02(p));
    }
    if (*(u8 *)(q + 0x66) != 0) {
        r = (u8)(r | func_09D1F2E8_em02(p));
    }
    *(s16 *)(q + 0x68) += (s16)*(f32 *)(p + 0x94);
    if (*(u8 *)(p + 0x280) == 2) {
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0(p, q + 0x40);
    }
    return r;
}
