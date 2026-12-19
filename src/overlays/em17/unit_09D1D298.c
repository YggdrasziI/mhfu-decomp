/* unit_09D1D298: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D298_em17.
 * Owns the jump table jtbl_09D32290_em17 (8 words).
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern char *D_08A62C7C;
extern char *D_089CC438;
extern char *D_08A631A0;
extern f32 D_09BCC5A8[];
extern u16 D_09CE4808[];

extern void func_09AD0FA8(char *p);
extern void func_09AC73B0(char *p, s32 a1);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09ADA340(char *p);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC480(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACC728(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC8A0(char *p);
extern void func_09ACC930(char *p);
extern void func_09AD0918(char *p);
extern void func_09AD3C70(char *p);
extern void func_09AD7F48(char *p, s32 a);
extern s32 func_09D1E6E0_em17(char *p);
extern void func_09D1D8D0_em17(char *p, s32 a1, u8 a2);
extern void func_09D1DAE0_em17(char *p, s32 a1, u8 a2);
extern void func_09D1DE90_em17(char *p, s32 a1, u8 a2);
extern void func_09D1E098_em17(char *p, s32 a1, u8 a2);

static inline u16 cur_quest(void) {
    u8 idx = *(u8 *)(D_089CC438 + 0x6AF10);
    u16 k = D_09CE4808[idx];
    return (k != 0xFFFF) ? k : idx;
}

void func_09D1D298_em17(char *p, s32 a1, s32 a2, u8 a3) {
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    if ((s32)((*(s32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0) {
        if ((u8)func_09D1E6E0_em17(p) == 1) {
            a1 = 0;
            a2 = 0xC;
        }
    } else if (a3 != 0) {
        if ((u8)func_09D1E6E0_em17(p) == 1) {
            a1 = 0;
            a2 = 0xC;
        }
    }
    switch ((u16)a1) {
    case 0:
        func_09D1D8D0_em17(p, a2, a3);
        break;
    case 1:
        func_09D1DAE0_em17(p, a2, a3);
        break;
    case 2:
        func_09D1DE90_em17(p, a2, a3);
        break;
    case 3:
        func_09D1E098_em17(p, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 4:
            *(u8 *)(p + 0x2B8) |= 1;
            *(s8 *)(p + 0x579) += 1;
            func_09AD0918(p);
            break;
        case 0xC:
        case 0x15:
            func_09AD0918(p);
            break;
        case 0xB:
            func_09ACC728(p);
            break;
        case 0xE:
            func_09ACC728(p);
            break;
        case 0x11:
            func_09AD3C70(p);
            func_09AD7F48(p, 2);
            break;
        case 0x12:
            func_09ACC7B8(p);
            break;
        case 0x13:
            func_09ACC558(p);
            break;
        case 0x14:
            func_09ACC640(p);
            break;
        case 0x10:
        case 0x16:
            func_09ACC8A0(p);
            break;
        case 0x17:
            func_09ACC930(p);
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 4) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340(p);
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            if (cur_quest() == 0x16) {
                *(u8 *)(p + 0x4B6) = 2;
                *(f32 *)(p + 0x200) = 6270.0f;
                *(f32 *)(p + 0x204) = 300.0f;
                *(f32 *)(p + 0x208) = 5398.0f;
                a2 = 0;
                *(s32 *)(p + 0x1F4) = 0x2000;
                *(u8 *)(p + 0x280) = 0;
            } else {
                *(f32 *)(p + 0x204) = D_09BCC5A8[*(u16 *)(p + 0x29A)];
                *(u8 *)(p + 0x280) = 2;
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 4:
            func_09ACC480(p);
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}
