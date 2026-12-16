/* func_09D1F928_em14 (em14.ovl, ULES01213) */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_08864408(char *, s32, f32);

s32 func_09D1F928_em14(char *p)
{
    if (*(u8 *)(p + 0x5B2) >= 2) {
        return 0;
    }
    if (func_08864408(p + 0x80, 0, 60.0f) && (*(u32 *)(p + 0x278) & 0xC0000003) &&
        *(u8 *)(p + 0x27E)) {
        return 1;
    }
    return 0;
}
