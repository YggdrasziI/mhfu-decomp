/* unit_09D1E778: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E778_em83.
 * Same code as func_09AE92D0_game_task (src/overlays/game_task/unit_09AE92D0.c) with other symbols.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s32 func_09D1E558_em83(char *);
extern s32 func_09D1E560_em83(char *);
extern s32 func_09D1E680_em83(char *);
extern void func_09AC8DE0(char *, char *);

s32 func_09D1E778_em83(char *p)
{
    char *s = p + 0x790;
    s32 r = 0;

    if (((u8 *)p)[0x7D8]) {
        r = (u8)func_09D1E558_em83(p);
    }
    if (((u8 *)s)[0x49]) {
        r = (u8)(r | func_09D1E560_em83(p));
    }
    if (((u8 *)s)[0x4A]) {
        r = (u8)(r | func_09D1E680_em83(p));
    }
    *(s16 *)(s + 0x4C) += (s16)*(f32 *)(p + 0x94);
    if (((u8 *)p)[0x280] == 2 || ((u8 *)p)[0x280] == 4) {
        *(s32 *)(s + 0x20) = 0;
        *(s32 *)(s + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x28) = 0;
        func_09AC8DE0(p, s + 0x20);
    }
    return r;
}
