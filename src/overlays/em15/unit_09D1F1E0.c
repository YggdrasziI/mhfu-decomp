/* unit_09D1F1E0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F1E0_em15.
 * Same code as func_09B1FA28_game_task (src/overlays/game_task/unit_09B1FA28.c) with other symbols.
 */
/* func_09D1F1E0_em15 (em15.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1EBE8_em15(char *);

void func_09D1F1E0_em15(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 1, 0, 0);
        *(s32 *)(o + 0x414) = 30;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1EBE8_em15(o);
        }
        break;
    }
}
