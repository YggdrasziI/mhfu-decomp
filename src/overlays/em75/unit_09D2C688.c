/* unit_09D2C688: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C688_em75.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D26158_em75(char *, s16, s32);
extern char *D_09C18FD0;
extern void func_08865E40(char *);
extern s32 func_08864348(f32, char *, s32);
extern void func_09AC8DE0(char *, char *);
extern void func_09B661E8(char *, char *, s32);
extern void func_09D22738_em75(char *);
extern s32 func_08864408(f32, char *, s32);

static inline u8 in_frames(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D2C688_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x68, 0, 0);
        *(s32 *)(s + 0x54) = 2730.0f * (*(f32 *)(p + 0x4B0) * (f32)(*(u8 *)(p + 0x769) + 100) / 100.0f);
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x240) = 16.0f / 19.0f;
        *(f32 *)(p + 0x244) = 0.0f;
        *(f32 *)(p + 0x248) = -780.0f / 19.0f;
        *(u8 *)(s + 9) = 1;
        break;
    case 1:
        if (in_frames(p, 86.0f, 124.0f) == 1) {
            func_09AC8DE0(p, s + 0x40);
        }
        if (in_frames(p, 100.0f, 124.0f) == 1) {
            *(s32 *)(p + 0x1F4) += *(s32 *)(s + 0x54);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 2;
            func_09AC5228(p, 0x79, 0, 0);
            func_09B661E8(D_09C18FD0, p, 0x17);
        }
        break;
    case 2:
        if ((u8)func_08864348(11.0f, p + 0x80, 0) == 1) {
            func_09D22738_em75(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0 && --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x7A, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
