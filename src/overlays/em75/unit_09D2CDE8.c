/* unit_09D2CDE8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2CDE8_em75.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define RAD(a) (6.2831855f * (360.0f * (f32)(a) / 65536.0f / 360.0f))

extern char *D_09C18FD0;
extern s8 D_089AA1C8[];
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_08865F24(char *, Vec *, s32);
extern void func_09CB14D0(s32 a, char *owner, Vec *pos, f32 x, f32 y, s32 c,
                          s32 d, s32 e, s32 f, s32 g, s32 h, u8 i);
extern void func_09B662B0(char *, char *, s32);
extern void func_09B661E8(char *, char *, s32);
extern void func_09B66A78(char *, char *, s32, s32, s32, s32, s32);
extern void func_09D1A260_em75(char *);
extern void func_09D25408_em75(char *);
extern void func_09D36BF0_em75(char *, s32, s32, s32);
extern void func_09D26158_em75(char *, s16, s32);

void func_09D2CDE8_em75(char *o, s32 arg1) {
    Vec a;
    Vec b;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x37, 0, 0);
        break;
    case 1:
        if (*(u8 *)(o + 0x1E8) == 0x58) {
            func_09D25408_em75(o);
        }
        *(u8 *)(o + 0x1D5) += 1;
    case 2:
        func_09D36BF0_em75(o, 0x96, 0x19, 0x21);
        if (*(u8 *)(o + 0x1E8) == 0x4C) {
            if ((u8)func_08864348(o + 0x80, 0, 124.0f) == 1) {
                func_08865F24(o, &a, 0x21);
                func_09CB14D0(0x34, o, &a, 6450.0f, RAD(*(s32 *)(o + 0x1F4)), 0x55, 1, 7, 0x1B,
                              D_089AA1C8[*(u8 *)(o + 0x1E8)], 0x11, *(u8 *)(o + 0x1E8));
            }
            if ((u8)func_08864348(o + 0x80, 0, 150.0f) == 1) {
                func_09D1A260_em75(o);
                func_09B662B0(D_09C18FD0, o, 2);
                func_09B662B0(D_09C18FD0, o, 1);
                func_08865F24(o, &b, 0x21);
                func_09CB14D0(0x12, o, &b, 6450.0f, RAD(*(s32 *)(o + 0x1F4)), 0x55, 0x15, 7, 0x1A,
                              D_089AA1C8[*(u8 *)(o + 0x1E8)], 0x11, *(u8 *)(o + 0x1E8));
            }
        } else {
            if ((u8)func_08864348(o + 0x80, 0, 140.0f) == 1) {
                func_09B66A78(D_09C18FD0, o, 1, arg1, 0, 0, 0);
            }
            if ((u8)func_08864348(o + 0x80, 0, 122.0f) == 1) {
                func_09B661E8(D_09C18FD0, o, 0x20);
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}
