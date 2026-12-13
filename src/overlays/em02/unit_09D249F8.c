/* unit_09D249F8: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D249F8_em02.
 * Same code as func_09AE34B8_game_task (src/overlays/game_task/unit_09AE34B8.c) with other symbols.
 */
/* func_09D249F8_em02 (em02.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D23E50_em02(char *p);
extern void func_09D24028_em02(char *p);
extern void func_09D24210_em02(char *p);

void func_09D249F8_em02(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D23E50_em02(p);
        break;
    case 1:
        func_09D24028_em02(p);
        break;
    case 2:
        func_09D24210_em02(p);
        break;
    }
}
