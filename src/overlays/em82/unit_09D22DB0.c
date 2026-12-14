/* unit_09D22DB0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22DB0_em82.
 * Same code as func_09D22B00_em20 (src/overlays/em20/unit_09D22B00.c) with other symbols.
 */
/* func_09D22DB0_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8DE0(char *, s32 *);
extern s32 func_08864408(f32, char *, s32);
extern void func_09D22358_em82(char *, s32);
extern u8 func_09D22558_em82(char *);
extern void func_09D2D140_em82(char *);
extern void func_09D25690_em82(char *);

void func_09D22DB0_em82(char *self) {
    char *q;
    u8 s;

    s = *(u8 *)(self + 0x1D5);
    q = self + 0x790;
    switch (s) {
    case 0:
        switch (*(u8 *)(self + 0x1D6)) {
        case 0:
            *(u8 *)(self + 0x1D6) = *(u8 *)(self + 0x1D6) + 1;
            *(u8 *)(self + 0x280) = 0;
        case 1:
            if (func_09AD95B8(self, 0xE38, 3, 6, 5)) {
                *(s32 *)(self + 0x410) &= ~2;
                (*(u8 *)(self + 0x1D5))++;
                func_09AC5228(self, 0x28, 0, 0);
                func_09D22358_em82(self, 5);
            }
            break;
        }
        break;
    case 1:
        if ((u8)func_08864408(60.0f, self + 0x80, 0)) {
            *(u8 *)(self + 0x280) = 2;
            func_09D22558_em82(self);
            (*(u8 *)(self + 0x1D5))++;
        }
        break;
    case 2:
        *(f32 *)(self + 0x76C) -= *(f32 *)(self + 0x248);
        func_09D22558_em82(self);
        if (*(f32 *)(self + 0x76C) <= 0.0f) {
            (*(u8 *)(self + 0x1D5))++;
            *(f32 *)(self + 0x254) = -10.0f;
        }
        if (*(f32 *)(self + 0x76C) <= 500.0f) {
            func_09D2D140_em82(self);
        }
        break;
    case 3:
        *(s32 *)(q + 0x10) = 0;
        *(s32 *)(q + 0x14) = *(s32 *)(self + 0x1F4);
        *(s32 *)(q + 0x18) = 0;
        func_09AC8DE0(self, (s32 *)(q + 0x10));
        if (*(f32 *)(self + 0x76C) <= 500.0f) {
            func_09D2D140_em82(self);
        }
        if (*(f32 *)(self + 0x204) <= *(f32 *)(self + 0x2CC)) {
            (*(u8 *)(self + 0x1D5))++;
            *(u8 *)(self + 0x280) = 0;
            *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2CC);
            func_09AC5228(self, 0x29, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) = s + 1;
            func_09D25690_em82(self);
        }
        break;
    }
    if (*(f32 *)(self + 0x204) < *(f32 *)(self + 0x2CC)) {
        *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2CC);
    }
}
