/* unit_09D1E350: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E350_em20.
 * Same shape as func_09D1D378_em20 (src/overlays/em20/unit_09D1D378.c) without
 * the key-frame checks of state 1, which also copies the word at +0x4A4 to
 * +0x494.
 */
/* func_09D1E350_em20 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC7378(char *, s32);
extern void func_09AC73B0(char *, s32);
extern void func_09ACF510(char *, s32);
extern void func_09AD8778(char *, s32);
extern void func_09D1C5D0_em20(char *);

void func_09D1E350_em20(char *p) {
    u8 st;

    func_09AD8778(p, 3);
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x4F, 0, 0);
        func_09AC7378(p, 1);
        func_09AC73B0(p, 1);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AC5228(p, 0x3B, 0, 0);
            *(s32 *)(p + 0x494) = *(s32 *)(p + 0x4A4);
            func_09ACF510(p, (s32)(0.05f * (f32)*(s16 *)(p + 0x41E)));
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            *(u8 *)(p + 0x3CF) = 0;
            func_09AC7378(p, 0);
            func_09AC73B0(p, 0);
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
