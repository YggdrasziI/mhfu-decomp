/* unit_09D1C2C8: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C2C8_em55.
 */
#pragma opt_rebuildconditionals off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_09A4F060;
extern char *D_09C18FD0;
extern u16 D_09CE4808[];
extern u16 D_09CE5020, D_09CE5238, D_09CE516A, D_09CE5382, D_09CE516C, D_09CE5384;

extern s32 func_08864348(float, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09B658B8(char *, char *, s32, s32, s32, s32);
extern void func_09B659B8(char *, char *, u16, s32, s32);
extern void func_09D1B0F0_em55(char *);
extern void func_09D20B08_em55(char *);

static inline s32 cur_flag(char *g) {
    if (D_09CE4808[*(s32 *)(g + 0x284)] == 0xFFFF) {
        return 0;
    }
    return 1;
}

#define CONV(id, A, B) conv_id(id, &A, &B)

static inline u16 conv_id(u16 id, u16 *a, u16 *b) {
    s32 v;
    s32 f = cur_flag(D_09A4F060);

    if (f == *a) {
        return id;
    }
    v = *b;
    return (v != 0xFFFF) ? v : id;
}

static inline u8 is_busy(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

void func_09D1C2C8_em55(char *p, s32 mode) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        if (mode == 0) {
            *(s32 *)(p + 0x414) = 0x186;
        } else {
            *(s32 *)(p + 0x414) = 0x96;
        }
        func_09AC5228(p, 0x2B, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) < 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 1;
            func_09AC5228(p, 0x2C, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(4.0f, p + 0x80, 0)) {
            switch (mode) {
            case 0:
                if (*(u16 *)(p + 0x29A) != CONV(0xC, D_09CE5020, D_09CE5238)) {
                    func_09B658B8(D_09C18FD0, p, 5, 0, 0xE800, 0x8000);
                    func_09B659B8(D_09C18FD0, p, CONV(0xC, D_09CE5020, D_09CE5238), 0x6000, 0);
                } else {
                    func_09B658B8(D_09C18FD0, p, 3, 0, 0xF800, 0x8000);
                }
                func_09D20B08_em55(p);
                break;
            case 1:
                func_09B658B8(D_09C18FD0, p, 5, 0, 0xE800, 0x8000);
                func_09B659B8(D_09C18FD0, p, CONV(0xB1, D_09CE516A, D_09CE5382), 0x6000, 0);
                break;
            case 2:
                func_09B658B8(D_09C18FD0, p, 5, 0, 0xE800, 0x8000);
                func_09B659B8(D_09C18FD0, p, CONV(0xB2, D_09CE516C, D_09CE5384), 0x6000, 0);
                break;
            }
        }
        if (!is_busy(p)) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x2D, 0, 0);
            }
        }
        break;
    case 3:
        if (!is_busy(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
