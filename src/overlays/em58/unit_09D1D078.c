/* unit_09D1D078: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D078_em58.
 */
/* func_09D1D078_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2). */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Mgr {
    char pad_0[0x1220];
    char *ent[20];
} Mgr;

extern char *D_09C121B0;

extern s32 func_08864408(char *, s32, f32);
extern void func_08865E40(char *p);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8CF8(char *, char *);
extern void func_09ADA730(char *p);
extern void func_09D1B788_em58(char *p);

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((Mgr *)base)->ent[i];
}

static inline s32 in_range(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(p + 0x80, 0, lo) && !(u8)func_08864408(p + 0x80, 0, hi)) {
        return 1;
    }
    return 0;
}

void func_09D1D078_em58(char *p) {
    s32 i;
    char *e;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x1D6) = *(u8 *)(p + 0x1D7) = 4;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x414) = 0x8C;
        func_09AC5228(p, 0x31, 0, 0);
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && *(u8 *)(e + 0x1E8) == 0x38) {
                if (*(u8 *)(p + 0x1D6) > 0) {
                    *(u8 *)(p + 0x1D6) -= 1;
                }
            }
        }
        func_08865E40(p);
        *(f32 *)(p + 0x248) = 20.0f;
        break;
    case 1:
        if (in_range(p, 10.0f, 80.0f)) {
            func_09AC8CF8(p, p + 0x1F0);
        }
        if (--*(s32 *)(p + 0x414) < 0) {
            if (*(u8 *)(p + 0x1D6) > 0) {
                *(u8 *)(p + 0x1D6) -= 1;
                func_09ADA730(p);
            }
            if (*(u8 *)(p + 0x1D7) > 0) {
                *(u8 *)(p + 0x1D7) -= 1;
                *(s32 *)(p + 0x414) = 20;
            } else {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x32, 0, 0);
                *(f32 *)(p + 0x248) *= -1.0f;
            }
        }
        break;
    case 2:
        if (in_range(p, 10.0f, 80.0f)) {
            func_09AC8CF8(p, p + 0x1F0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1B788_em58(p);
        }
        break;
    }
}
