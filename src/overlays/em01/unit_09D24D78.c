/* unit_09D24D78: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24D78_em01.
 */
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_089CBBE4;
extern char *D_089CC438;
extern char *D_08A631A0;
extern char *D_09C18FD0;

extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern u16 func_088900C4(char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09B63D30(char *, char *, s32, s32, s32, s32, s32);
extern void func_09C7F280(char *, s32, s32, s32);
extern void func_09C8A430(f32, char *, s32, s32);
extern void func_09D1A350_em01(char *, s16, s32);
extern void func_09D2D120_em01(void *);
extern void func_09D2EC88_em01(char *, u8);
extern s32 func_09D2EFC8_em01(char *);

/* Degrees to a 16-bit angle, rounded. */
#define DEG(x) ((u16)(s32)(0.5f + 65536.0f * (f32)(x) / 360.0f))

void func_09D24D78_em01(char *p, s8 kind) {
    s32 flag = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            if (kind == 0) {
                func_09AC5228(p, 0x2F, 0, 0);
            } else if (kind == 1) {
                func_09AC5228(p, 0x32, 0, 0);
            }
        }
        break;
    case 2:
        if (kind == 0) {
            if (func_08864348(p + 0x80, 0, 194.0f)) {
                *(s32 *)(p + 0x410) &= ~2;
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x3A, 0, 0);
            }
            if (func_08864408(p + 0x80, 0, 154.0f) && !func_08864408(p + 0x80, 0, 276.0f)) {
                if ((*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                    func_09C8A430(1.0f, p, 0x1A, func_088900C4(D_08A631A0, 1) & 1);
                }
            } else if (func_08864348(p + 0x80, 0, 78.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0, 0);
            }
        } else if (kind == 1) {
            if (func_08864348(p + 0x80, 0, 244.0f)) {
                *(s32 *)(p + 0x410) &= ~2;
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x3A, 0, 0);
            }
            if (func_08864408(p + 0x80, 0, 256.0f) && !func_08864408(p + 0x80, 0, 316.0f) &&
                (*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(1.0f, p, 0x1A, 1);
            }
            if (func_08864348(p + 0x80, 0, 78.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG((*(u16 *)(p + 0x322) & 1) * 2 + 4), 0);
            }
            if (func_08864348(p + 0x80, 0, 120.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG((*(u16 *)(p + 0x322) & 1) * 2 + 5), 0xF1C8);
            }
            if (func_08864348(p + 0x80, 0, 164.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG((*(u16 *)(p + 0x322) & 1) * 2 + 6), 0x9F5);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            func_09AC5228(p, 0x5C, 4, 0x5C);
            func_09D2EC88_em01(p, 0xA);
        }
        break;
    case 4:
        if (func_08864408(p + 0x80, 0, 104.0f)) {
            *(u8 *)(p + 0x280) = 2;
            flag = (u8)func_09D2EFC8_em01(p);
        }
        if (flag && *(f32 *)(p + 0x204) <= 372.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 0, 0);
            func_09D2EC88_em01(p, 0xB);
        }
        break;
    case 5:
        func_09D2EFC8_em01(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5E, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 6:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
