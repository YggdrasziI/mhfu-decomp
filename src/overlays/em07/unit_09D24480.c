/* unit_09D24480: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24480_em07.
 * Close to func_09D25988_em58 (src/overlays/em58/unit_09D25988.c): owner read
 * from a descriptor, position copied, two more flags.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0;

void func_09D24480_em07(char *p, char *d, s32 arg2)
{
    char *o;
    char *g;
    char *n;

    o = *(char **)(d + 0xC);
    *(u8 *)(p + 0xC) = 5;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0xC2) = *(u16 *)(o + 0x324);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x90) = *(s32 *)(o + 0x1F0);
    *(s32 *)(p + 0x94) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x98) = *(s32 *)(o + 0x1F8);
    *(float *)(p + 0x40) = *(float *)(d + 0x10);
    *(float *)(p + 0x44) = *(float *)(d + 0x14);
    *(float *)(p + 0x48) = *(float *)(d + 0x18);
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    *(u8 *)(p + 0x89) = 1;
    *(u8 *)(p + 0xE0) = 0;
    g = D_09C18FD0;
    n = *(char **)(g + 0x502C);
    if (n == 0) {
        *(char **)(g + 0x502C) = p;
    } else {
        *(char **)(p + 4) = n;
        *(char **)(p + 8) = 0;
        *(char **)(*(char **)(g + 0x502C) + 8) = p;
        *(char **)(g + 0x502C) = p;
    }
    *(char **)(g + 0x5030) = p;
    *(s32 *)(g + 0x5034) += 1;
}
