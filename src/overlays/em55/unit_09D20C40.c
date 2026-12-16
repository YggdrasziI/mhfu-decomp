/* unit_09D20C40: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C40_em55.
 * Same code as func_09D216E8_em07 (src/overlays/em07/unit_09D216E8.c) with other symbols.
 */
typedef signed char s8;
typedef unsigned char u8;

extern char *D_089CC438;

void func_09D20C40_em55(char *p, char *q) {
    s8 b;
    *(u8 *)(p + 0x790) = *(u8 *)(q + 0x1F);
    b = *(s8 *)(q + 0x1E);
    *(s8 *)(p + 0x791) = b;
    *(s8 *)(D_089CC438 + 0x38F) = b;
}
