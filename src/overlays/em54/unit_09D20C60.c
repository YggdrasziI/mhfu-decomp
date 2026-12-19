/* unit_09D20C60: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C60_em54.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09C898E0(char *, s32, s32);
extern void func_09C57BA0(char *, s32);
extern void func_09C9BAF0(char *p, s32 b, f32 f);

void func_09D20C60_em54(char *p) {
    func_09C898E0(p, 0x22, 0);
    func_09C57BA0(p, 0);
    if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
        func_09C9BAF0(p, 0xC, *(f32 *)(p + 0x220));
    } else if ((u32)(*(u8 *)(p + 0x1E8) - 0x40) < 2) {
        func_09C9BAF0(p, 0x1D, *(f32 *)(p + 0x220));
    }
}
