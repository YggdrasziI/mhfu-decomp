/* unit_09D216A8: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D216A8_em07.
 * Same code as func_09D21668_em07 (src/overlays/em07/unit_09D21668.c) with other symbols.
 */
/* func_09D216A8_em07 (em07.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

void func_09D216A8_em07(char *p, char *q) {
    *(u8 *)(q + 0x1F) = *(u8 *)(p + 0x790);
    *(s8 *)(q + 0x1E) = *(s8 *)(p + 0x791);
    *(s16 *)(p + 0x792) = 0x96;
}
