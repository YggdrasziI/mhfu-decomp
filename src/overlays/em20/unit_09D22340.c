/* unit_09D22340: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22340_em20.
 * Same code as func_09B32B50_game_task (src/overlays/game_task/unit_09B32B50.c) with other symbols and constants.
 */
/* func_09D22340_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern u8 func_09D223F8_em20(char *self);
extern u8 func_09D22528_em20(char *self);
extern void func_09AC8DE0(char *, s32 *);

u8 func_09D22340_em20(char *self) {
    char *s = self + 0x790;
    u8 r = 0;

    if (*(u8 *)(self + 0x7E9) != 0) {
        r |= func_09D223F8_em20(self);
    }
    if (*(u8 *)(s + 0x5A) != 0) {
        r |= func_09D22528_em20(self);
    }
    *(s16 *)(s + 0x5C) += (s16)*(f32 *)(self + 0x94);
    if (*(u8 *)(self + 0x280) == 2) {
        *(s32 *)(s + 0x10) = 0;
        *(s32 *)(s + 0x14) = *(s32 *)(self + 0x1F4);
        *(s32 *)(s + 0x18) = 0;
        func_09AC8DE0(self, (s32 *)(s + 0x10));
    }
    return r;
}
