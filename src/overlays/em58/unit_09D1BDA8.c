/* unit_09D1BDA8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BDA8_em58.
 */
/*
 * em58 0x09D1BDA8: turn towards a target in three steps (o->1D5): start the
 * motion and halve the angle, turn with a speed that rises then falls, then
 * end the action.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[0x14];
    s32 unk24;
    char pad28[0x20];
    u8 unk48;
} Work;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09D1B748_em58(char *);
extern void func_09D1B788_em58(char *);

void func_09D1BDA8_em58(char *o, s32 mode) {
    Work *w = (Work *)(o + 0x790);
    u16 d;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x1D6) = 0;
        switch (mode) {
        case 0:
            *(u8 *)(o + 0x280) = 0;
            if (*(u16 *)(o + 0x326) == 0x3E9) {
                func_09AC5228(o, 1, 0, 0);
            }
            break;
        case 2:
            w->unk48 = 1;
            /* fallthrough */
        case 1:
            *(u8 *)(o + 0x280) = 2;
            func_09AC5228(o, 0x16, 0, 0);
            break;
        }
        *(s32 *)(o + 0x410) &= ~2;
        *(u16 *)(o + 0x76A) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
        *(s32 *)(o + 0x414) = 0;
        d = *(u16 *)(o + 0x76A) - (u16)*(s32 *)(o + 0x1F4);
        if (d < 0x8000u) {
            w->unkC = d;
        } else {
            w->unkC = 0x10000 - d;
        }
        w->unkC /= 2;
        w->unk24 = 0;
        break;
    case 1:
        if (*(u8 *)(o + 0x1D6) == 0) {
            w->unk24 += 0x20;
            w->unkC -= w->unk24;
            if (w->unkC <= 0) {
                *(u8 *)(o + 0x1D6) = 1;
            }
        } else {
            w->unk24 -= 0x20;
            if (w->unk24 <= 0) {
                w->unk24 = 0x20;
            }
        }
        d = *(u16 *)(o + 0x76A) - (u16)*(s32 *)(o + 0x1F4);
        if ((u16)(d + w->unk24) < (u32)(w->unk24 * 2)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x1F4) = *(u16 *)(o + 0x76A);
        } else if (d < 0x8000u) {
            *(s32 *)(o + 0x1F4) = (u16)(*(s32 *)(o + 0x1F4) + w->unk24);
        } else {
            *(s32 *)(o + 0x1F4) = (u16)(*(s32 *)(o + 0x1F4) - w->unk24);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            switch (mode) {
            case 0:
                func_09D1B748_em58(o);
                break;
            case 1:
            case 2:
                func_09D1B788_em58(o);
                break;
            }
        }
        break;
    }
}
