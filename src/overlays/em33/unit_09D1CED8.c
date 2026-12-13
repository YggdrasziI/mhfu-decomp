/* unit_09D1CED8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CED8_em33.
 * Same code as func_09ADD2F8_game_task (src/overlays/game_task/unit_09ADD2F8.c) with other symbols.
 */
/* func_09D1CED8_em33 (em33.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *p, int a, int b, int c);
extern void func_09D1E330_em33(char *p);
extern void func_09ABAEF0(char *self);

void func_09D1CED8_em33(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228(p, 0x3D, 0, 0);
        func_09ABAEF0(p);
        break;
    case 1:
        if ((int)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
