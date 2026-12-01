/* unit_09C44F08: 0x09C44F08-0x09C45040, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C44F08_game_sub.
 */

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

void func_09C44F08_game_sub(char *p, char *e) {
    u8 b;

    if (*(u16 *)(e + 0x28) & 2) {
        b = *(u8 *)(e + 0x2D);
        if ((b & 0x80) && *(u8 *)(p + 0x1E9) == 0) {
            *(s16 *)(p + 0x1118) += (s16)(b & 0x7F);
        } else {
            *(s16 *)(p + 0x390) += *(u8 *)(e + 0x2A);
        }
    }
    if (*(u16 *)(e + 0x28) & 4) {
        *(s16 *)(p + 0x392) += *(u8 *)(e + 0x2A);
    }
    if (*(u16 *)(e + 0x28) & 1) {
        *(s16 *)(p + 0x38C) += *(u8 *)(e + 0x2A);
    }
    if (*(u16 *)(e + 0x28) & 8) {
        *(s16 *)(p + 0x38E) += *(u8 *)(e + 0x2A);
    }
    if (*(u8 *)(p + 0x1E9) == 0) {
        if (*(u16 *)(e + 0x28) & 0x200) {
            *(s16 *)(p + 0x1100) += *(u8 *)(e + 0x2A);
        }
        if (*(u16 *)(e + 0x28) & 0x400) {
            *(s16 *)(p + 0x10FC) = 0x708;
        }
        if (*(u16 *)(e + 0x28) & 0x800) {
            *(s16 *)(p + 0x1110) = 0x708;
        }
        if (*(u16 *)(e + 0x28) & 0x1000) {
            *(s16 *)(p + 0x110C) += *(u8 *)(e + 0x2A);
        }
    }
}
