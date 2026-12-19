/* unit_09D1D4D0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D4D0_em15.
 * Owns jump tables jtbl_09D31A10_em15 (12 words) and jtbl_09D31A40_em15 (8 words).
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_08A62C7C;
extern char *D_089CC438;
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
extern void func_09D1D850_em15(char *p, s32 a1, u8 a2);
/* The definition takes a u16 (its code needs it); with u16 here the call would
 * add an `andi 0xffff` that the original does not have. */
extern void func_09D1DAD8_em15(char *p, s32 a1, u8 a2);
extern void func_09D1DD40_em15(char *p, s32 a1, u8 a2);
extern void func_09D1E2C8_em15(char *p, s32 a1, u8 a2);

static inline u16 cur_quest(void) {
    u8 idx = *(u8 *)(D_089CC438 + 0x6AF10);
    u16 k = D_09CE4808[idx];
    return (k != 0xFFFF) ? k : idx;
}

void func_09D1D4D0_em15(char *p, s32 a1, s32 a2, u8 a3) {
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    switch ((u16)a1) {
    case 0:
        func_09D1D850_em15(p, a2, a3);
        break;
    case 1:
        func_09D1DAD8_em15(p, a2, a3);
        break;
    case 2:
        func_09D1DD40_em15(p, a2, a3);
        break;
    case 3:
        func_09D1E2C8_em15(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 3) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340(p);
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 10:
            func_09ACC7B8(p);
            break;
        case 11:
        case 14:
            func_09ACC728(p);
            break;
        case 12:
        case 17:
            func_09AD0918(p);
            break;
        case 15:
            func_09ACC558(p);
            break;
        case 16:
            func_09ACC640(p);
            break;
        case 18:
        case 19:
        case 20:
            func_09ACC8A0(p);
            break;
        case 21:
            func_09ACC930(p);
            break;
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
    case 7:
        if ((u16)a2 == 0x10) {
            *(f32 *)(p + 0x204) = D_09BCC5A8[*(u16 *)(p + 0x29A)];
            *(u8 *)(p + 0x280) = 2;
            if (cur_quest() == 0x16) {
                a2 = 0;
            }
        }
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}
