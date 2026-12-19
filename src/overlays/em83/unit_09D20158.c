/* unit_09D20158: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20158_em83.
 */
/*
 * func_09D20158_em83: turn, state byte at +0x1D5. State 0 computes the angle
 * from +0x1F4 to the one given by func_09AC8AF0, limits or replaces it
 * according to the mode `kind` (0 to 3), makes it signed and stores 1/19 of it
 * at +0x7C4. States 1 and 2 add that step to +0x1F4 while func_08864408
 * returns non-zero; when bit 0 of +0xBC is clear, state 1 advances, and state 2
 * (or state 1 when `kind` is 0) goes to state 3 and
 * calls func_09D1E850_em83(p, 1).
 */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    char pad00[0x34];
    s32 angle;
} Work;

extern s32 func_08864408(char *, s32, f32);
extern void func_08865A64(char *, s32);
extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09D1E850_em83(char *, s32);
extern void func_09D1E958_em83(char *, u8, u8);

void func_09D20158_em83(char *p, s32 kind) {
    Work *w = (Work *)(p + 0x790);

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E958_em83(p, 0, 0);
        if (*(u16 *)(p + 0x324) != 0x462) {
            *(u8 *)(p + 0x280) = 1;
            func_09AC5228(p, 0x7A, 0, 0);
        }
        func_08865A64(p, 0x20000);
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        w->angle = (*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4)) & 0xFFFF;
        switch (kind) {
        case 0:
            if (w->angle >= 0x2000 && w->angle <= 0x8000) {
                w->angle = 0x2000;
            }
            if (w->angle <= 0xE000 && w->angle > 0x8000) {
                w->angle = 0xE000;
            }
            break;
        case 1:
            if (w->angle <= 0x8000) {
                w->angle = 0x4000;
            } else {
                w->angle = 0xC000;
            }
            break;
        case 2:
            if (w->angle <= 0x8000) {
                w->angle = 0x127D;
            } else {
                w->angle = 0xED84;
            }
            break;
        case 3:
            if (w->angle <= 0x8000) {
                w->angle = 0x1A50;
            } else {
                w->angle = 0xE5B1;
            }
            break;
        }
        if (w->angle > 0x8000) {
            w->angle = (0x10000 - w->angle) & 0xFFFF;
            w->angle = -w->angle;
        }
        w->angle /= 19;
        func_08865E40(p);
        break;
    case 1:
    case 2:
        if (*(s8 *)(p + 0xBE) == 0) {
            if (func_08864408(p + 0x80, 0, 48.0f)) {
                *(s32 *)(p + 0x1F4) = (*(s32 *)(p + 0x1F4) + w->angle) & 0xFFFF;
            }
            if (kind == 0 || *(u8 *)(p + 0x1D5) == 2) {
                if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                    *(u8 *)(p + 0x1D5) = 3;
                    func_09D1E850_em83(p, 1);
                }
            } else if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) += 1;
            }
        }
        break;
    }
}
