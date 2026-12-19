/* unit_09D2F098: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2F098_em01.
 * Owns the jump tables jtbl_09D450B8_em01 (8 words) and jtbl_09D450D8_em01
 * (25 words). Action request dispatcher, relative of func_09D1D298_em17.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern char *D_08A62C7C;
extern f32 D_09BCC5A8[];

extern void func_09AD0FA8(char *p);
extern void func_09AC73B0(char *p, s32 a1);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09ADA340(char *p);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC558(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACC728(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC8A0(char *p);
extern void func_09ACC930(char *p);
extern void func_09AD0918(char *p);
extern void func_09AD3C70(char *p);
extern void func_09AD7F48(char *p, s32 a);
extern void func_09D2D3F0_em01(char *p, s32 a1, u8 a2);
extern void func_09D2D5C0_em01(char *p, s32 a1, u8 a2);
extern void func_09D2D818_em01(char *p, s32 a1, u8 a2);
extern void func_09D2DC08_em01(char *p, s32 a1, u8 a2);

void func_09D2F098_em01(char *p, s32 a1, s32 a2, u8 a3) {
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
        if (*(u8 *)(p + 0x280) == 0) {
            switch ((u16)a1) {
            case 2:
                switch ((u16)a2) {
                case 1:
                case 2:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                case 21:
                case 22:
                case 24:
                    a1 = 0;
                    a2 = 1;
                    break;
                }
                break;
            }
        }
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    switch ((u16)a1) {
    case 0:
        func_09D2D3F0_em01(p, a2, a3);
        break;
    case 1:
        func_09D2D5C0_em01(p, a2, a3);
        break;
    case 2:
        func_09D2D818_em01(p, a2, a3);
        break;
    case 3:
        func_09D2DC08_em01(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 3) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340(p);
            }
        }
    case 7:
        if ((u16)a2 == 0x10) {
            *(f32 *)(p + 0x204) = D_09BCC5A8[*(u16 *)(p + 0x29A)];
            *(u8 *)(p + 0x280) = 2;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
    case 6:
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
    case 4:
        switch ((u16)a2) {
        case 4:
            func_09AD0918(p);
            *(u8 *)(p + 0x2B8) |= 1;
            *(s8 *)(p + 0x579) += 1;
            break;
        case 0xB:
            func_09ACC728(p);
            break;
        case 0xC:
            *(u8 *)(p + 0x5F0) = 0x32;
            func_09AD0918(p);
            break;
        case 0xE:
            func_09ACC728(p);
            break;
        case 0xF:
            func_09AD3C70(p);
            func_09AD7F48(p, 3);
            break;
        case 0x11:
            func_09ACC7B8(p);
            break;
        case 0x12:
            func_09ACC558(p);
            break;
        case 0x13:
            func_09ACC640(p);
            break;
        case 0x14:
            func_09ACC8A0(p);
            break;
        case 0x15:
            func_09ACC8A0(p);
            break;
        case 0x16:
            func_09ACC930(p);
            break;
        case 0x17:
            func_09AD0918(p);
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}
