/* unit_09D1A8E0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A8E0_em33.
 * Same code as func_09ADB9E8_game_task (src/overlays/game_task/unit_09ADB9E8.c) with other symbols.
 */
/* func_09D1A8E0_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *o, s32 a, s32 b, s32 c);
extern void func_09D1E330_em33(char *o);

void func_09D1A8E0_em33(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228(o, 5, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E330_em33(o);
        }
        break;
    }
}
