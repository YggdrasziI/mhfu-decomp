/* unit_09D1A950: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A950_em33.
 * Same code as func_09ADBA58_game_task (src/overlays/game_task/unit_09ADBA58.c) with other symbols.
 */
/* func_09D1A950_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *p, s32 a, s32 b, s32 c);
extern void func_09D1E330_em33(char *p);

void func_09D1A950_em33(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        func_09AC5228(p, 6, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
