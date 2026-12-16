/* unit_09D243E0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D243E0_em07.
 * Sets up the object at p from the source o and the vector v, then links p
 * at the head of the list at +0x502C of D_09C18FD0 (+0x5030 last added,
 * +0x5034 count). Offsets are raw.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0;

static inline void vec4_copy(float *dst, float *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D243E0_em07(char *p, char *o, float *v, s32 arg3)
{
    char *g;
    char *n;

    *(u8 *)(p + 0xC) = 5;
    *(u8 *)(p + 0xD) = arg3;
    *(u8 *)(p + 0x15) = *(u16 *)(o + 0x1E6);
    *(u8 *)(p + 0xF) = *(u8 *)(o + 0x1E9);
    *(u16 *)(p + 0xC2) = *(u16 *)(o + 0x324);
    *(char **)(p + 0x10) = o;
    *(u16 *)(p + 0x66) = *(s32 *)(o + 0x1F4);
    *(s32 *)(p + 0x90) = 0;
    *(s32 *)(p + 0x94) = 0;
    *(s32 *)(p + 0x98) = 0;
    vec4_copy((float *)(p + 0x40), v);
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
