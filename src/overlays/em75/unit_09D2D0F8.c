/* unit_09D2D0F8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D0F8_em75.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09D210A8_em75(char *, f32);
extern void func_09D26158_em75(char *, s16, s32);

void func_09D2D0F8_em75(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x2A, 0, 0);
        break;
    case 1:
        if (*(u8 *)(o + 0x1E8) == 0x4C || *(u8 *)(o + 0x1E8) == 0x58) {
            if (func_08864348(o + 0x80, 0, 1.0f)) {
                if (*(u8 *)(o + 0x1E8) == 0x4C) {
                    func_09D210A8_em75(o, 1.5f);
                }
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x28, 0, 0x3E);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}
