/* unit_09D2FE88: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FE88_em20.
 * Close to func_09D303B8_em82 (src/overlays/em82/unit_09D303B8.c), with a
 * type-dependent extra copy.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0;

void func_09D2FE88_em20(char *p, char *o, s32 arg2)
{
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 0x11;
    *(u8 *)(p + 0xD) = arg2;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0xC2) = *(u16 *)(o + 0x324);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x90) = *(s32 *)(o + 0x1F0);
    *(s32 *)(p + 0x94) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x98) = *(s32 *)(o + 0x1F8);
    *(s32 *)(p + 0x9C) = *(s32 *)(o + 0x1FC);
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
    switch (arg2) {
    case 0x16:
        *(float *)(p + 0x40) = *(float *)(o + 0x200);
        *(float *)(p + 0x44) = *(float *)(o + 0x204);
        *(float *)(p + 0x48) = *(float *)(o + 0x208);
        *(float *)(p + 0x4C) = *(float *)(o + 0x20C);
        break;
    case 0x28:
        *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4) + 0x8000;
        break;
    }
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
