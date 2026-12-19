/* unit_09D1C880: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C880_em01.
 * Same code as func_09B171D0_game_task (src/overlays/game_task/unit_09B171D0.c) with other symbols and constants.
 */
/* func_09D1C880_em01 (em01.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D1C880_em01(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228(o, 0x3E, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1A350_em01(o, 0, 0);
        }
        break;
    }
}
