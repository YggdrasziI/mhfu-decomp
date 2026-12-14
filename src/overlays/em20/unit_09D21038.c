/* unit_09D21038: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21038_em20.
 */
/* func_09D21038_em20 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D22238_em20(char *, s32);
extern void func_09D1C5D8_em20(char *, s32);

void func_09D21038_em20(char *o) {
    char *p = o + 0x790;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 2;
        func_09AC5228(o, 0xF, 0, 0);
        *(u8 *)(p + 0x48) = 0;
        break;
    case 1:
        func_09D22238_em20(o, 1);
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1C5D8_em20(o, 0);
        }
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}
