/* unit_09D4B318: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4B318_em75.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern char *D_09C18FD0;
extern void func_08865F24(char *, Vec *, s32);

void func_09D4B318_em75(char *p, char *o, s32 arg2) {
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 0x2A;
    *(u8 *)(p + 0xD) = arg2;
    if (*(u8 *)(o + 0x1E8) == 0x4C) {
        *(u8 *)(p + 0xD) += 0x21;
    } else if (*(u8 *)(o + 0x1E8) == 0x58) {
        *(u8 *)(p + 0xD) += 0x46;
    }
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0xC2) = *(u16 *)(o + 0x324);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x90) = *(s32 *)(o + 0x1F0);
    *(s32 *)(p + 0x94) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x98) = *(s32 *)(o + 0x1F8);
    if (*(u8 *)(p + 0xD) == 0x18) {
        func_08865F24(o, (Vec *)(p + 0x40), 0x2B);
    } else {
        *(f32 *)(p + 0x40) = *(f32 *)(o + 0x200);
        *(f32 *)(p + 0x44) = *(f32 *)(o + 0x204);
        *(f32 *)(p + 0x48) = *(f32 *)(o + 0x208);
    }
    *(u8 *)(o + 0x33D) = 0;
    *(u8 *)(o + 0x3F8) = 0;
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
