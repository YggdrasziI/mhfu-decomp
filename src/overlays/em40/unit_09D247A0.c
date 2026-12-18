/* func_09D247A0_em40 (em40.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, float);
extern s32 func_08864348(char *, s32, float);
extern u16 func_088900C4(char *, s32);
extern void func_09C8A430(float, char *, s32, s32);
extern void func_09C7F280(char *, s32, s32, s32);
extern void func_09B63D30(char *, char *, s32, s32, s32, s32, s32);
extern void func_09D1CDC8_em40(char *);
extern void func_09AD9508(char *);
extern void func_09AC8630(char *, s32, s32);

extern char *D_089CC438;
extern char *D_08A631A0;
extern char *D_09C18FD0;

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    Vec *pa = a;
    Vec *pb = b;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}
void func_09D247A0_em40(char *p) {
    char *q = p + 0x790;
    f32 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            func_09AC5228(p, 0x2F, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(p + 0x80, 0, 154.0f) && !func_08864408(p + 0x80, 0, 276.0f)) {
            if ((*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(1.0f, p, 0x1A, func_088900C4(D_08A631A0, 1) & 1);
            }
        } else if (func_08864348(p + 0x80, 0, 78.0f)) {
            d = vec_dist((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            if ((s32)(*(u8 *)(p + 0x1E8) == 0x28) == 1) {
                if (d <= 1800.0f) {
                    func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0xFA51, 0xB6);
                } else if (d <= 2800.0f) {
                    func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0xFB07, 0xB6);
                } else {
                    func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0xFC73, 0xB6);
                }
            } else {
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0,
                              (u16)(s32)(0.5f + 65536.0f * (f32)((*(u16 *)(p + 0x322) & 1) * 2 - 6) / 360.0f), 0);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            if (--*(s8 *)(q + 0x1A) <= 0) {
                func_09D1CDC8_em40(p);
            } else {
                func_09AD9508(p);
                func_09AC8630(p, 3, 0x24);
            }
        }
        break;
    }
}
