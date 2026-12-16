/* unit_09D26378: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26378_em82.
 * Same code as func_09D25DA8_em20 (src/overlays/em20/unit_09D25DA8.c) with other symbols.
 */
/* func_09D26378_em82: two-step state on the byte at +0x1D5. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1D148_em82(char *, s32);

void func_09D26378_em82(char *self) {
    char *p = self + 0x790;

    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(u8 *)(self + 0x280) = 2;
        *(u32 *)(self + 0x410) &= ~2;
        func_09AC5228(self, 0x4D, 0, 0);
        if (*(f32 *)(self + 0x244) > -50.0f) {
            *(f32 *)(self + 0x244) = -50.0f;
        }
        func_09ABAEF0(self);
        break;
    case 1:
        if (func_08864348(self + 0x80, 0, 14.0f)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09D1D148_em82(self, 1);
            *(f32 *)(self + 0x244) = 0.0f;
        }
        func_09AC8CF8(self, p + 0x10);
        break;
    }
}
