/* unit_09D21158: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21158_em17.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern f32 func_09AD84C0(char *self);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern void func_09D1E7B8_em17(char *);

void func_09D21158_em17(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        if (*(s16 *)(p + 0x2E4) < (s16)(*(s16 *)(p + 0x41E) * func_09AD84C0(p))) {
            func_09AC5228(p, 0xA, 0, 0);
        } else {
            func_09AC5228(p, 2, 0, 0);
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
                if (*(u8 *)(p + 0x1E8) == 0x16) {
                    func_09AC5228(p, 0x2A, 0, 0);
                } else {
                    func_09AC5228(p, 0x2B, 0, 0);
                }
                *(u8 *)(p + 0x1D5) += 1;
                func_08865CEC(p, 0);
            }
        } else {
            *(s32 *)(p + 0x414) -= 1;
            if (*(s32 *)(p + 0x414) <= 0) {
                if (*(u8 *)(p + 0x1E8) == 0x16) {
                    func_09AC5228(p, 0x2A, 0, 0);
                } else {
                    func_09AC5228(p, 0x2B, 0, 0);
                }
                *(u8 *)(p + 0x1D5) += 1;
                func_08865CEC(p, 0);
            }
        }
        break;
    case 2:
        *(f32 *)(p + 0x4B0) = 1.25f;
        if (*(u8 *)(p + 0x1E8) == 0x16) {
            *(s32 *)(p + 0x1F4) += 0x200;
        } else {
            *(s32 *)(p + 0x1F4) -= 0x200;
        }
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            if (*(u8 *)(p + 0x1E8) == 0x16) {
                func_09AC5228(p, 0x2A, 0, 0);
            } else {
                func_09AC5228(p, 0x2B, 0, 0);
            }
        }
        break;
    case 3:
        *(f32 *)(p + 0x4B0) = 1.25f;
        if (*(u8 *)(p + 0x1E8) == 0x16) {
            *(s32 *)(p + 0x1F4) += 0x200;
        } else {
            *(s32 *)(p + 0x1F4) -= 0x200;
        }
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
