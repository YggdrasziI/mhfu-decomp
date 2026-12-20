/* unit_09D28370: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28370_em75.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

/* Turn parameters (names are hypotheses read from the code). */
typedef struct Turn {
    f32 start;
    f32 end;
    s32 w8;
    u16 hC;
    u16 hE;
    s32 w10;
    s32 w14;
    s32 w18;
} Turn;

extern Turn D_09D586E4_em75;
extern Turn D_09D58700_em75;

extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD9DD0(char *, char *);
extern void func_09D26158_em75(char *, s16, s32);

static inline u8 in_range(char *p, f32 a, f32 b) {
    if ((u8)func_08864408(a, p + 0x80, 0) && !(u8)func_08864408(b, p + 0x80, 0)) {
        return 1;
    }
    return 0;
}

void func_09D28370_em75(char *p) {
    Turn *t;
    u32 step;
    u32 d;
    s32 flag;

    if (*(u8 *)(p + 0x1E8) == 0x4C || *(u8 *)(p + 0x1E8) == 0x58) {
        t = &D_09D58700_em75;
    } else {
        t = &D_09D586E4_em75;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AD9DD0(p, (char *)t);
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) != 0) {
            break;
        }
        if (*(u16 *)(p + 0x324) == 0x3EA) {
            step = *(f32 *)(p + 0x4B0) * (f32)(*(u8 *)(p + 0x769) + 100) / 100.0f * ((f32)(u32)t->hE / (*(f32 *)(p + 0x9C) / 2.0f));
        } else {
            step = (f32)(u32)t->hC / ((t->end - t->start) / 2.0f) * (*(f32 *)(p + 0x4B0) * (f32)(*(u8 *)(p + 0x769) + 100) / 100.0f);
        }
        flag = (s32)((*(u16 *)(p + 0xBC) & 1) != 0);
        d = (u16)(*(u16 *)(p + 0x76A) - *(u16 *)(p + 0x1F4));
        if (flag == 0) {
            if ((u16)(d + step) < step * 2) {
                func_08865A9C(p, 0x20000);
                func_09D26158_em75(p, 0, 0);
            } else if (t->hE != 0 && (d <= t->hE || d >= 0x10000U - t->hE)) {
                func_08865A64(p, 0x20000);
                func_09AC5228(p, 2, 0, 0);
            } else {
                func_08865A9C(p, 0x20000);
                if (d >= 0x8000U) {
                    func_09AC5228(p, t->w14, 0, 0);
                } else {
                    func_09AC5228(p, t->w18, 0, 0);
                }
            }
        } else if (*(u16 *)(p + 0x324) == 0x3EA || in_range(p, t->start, t->end) == 1) {
            if ((u16)(d + step) < step * 2) {
                *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
            } else if (d < 0x8000U) {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + step);
            } else {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - step);
            }
        }
        break;
    }
}
