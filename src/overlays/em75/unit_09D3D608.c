/* unit_09D3D608: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3D608_em75.
 * Owns the jump table jtbl_09D62D68_em75 (8 words).
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_08A62C7C;
extern f32 D_09BCC5A8[];

extern void func_09AD0FA8(char *p);
extern void func_09ADA340(char *p);
extern void func_09AD8638(char *p);
extern void func_09ADA700(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACC728(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC8A0(char *p);
extern void func_09ACC930(char *p);
extern void func_09AD0918(char *p);
extern void func_09AD3C70(char *p);
extern void func_09AC73B0(char *p, s32 a1);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09AC8690(char *arg0, s32 arg1, u16 arg2, u8 arg3);
extern void func_09D3C8D8_em75(char *p, u16 a1, u8 a2);
extern void func_09D3CB18_em75(char *p, u16 a1, u8 a2);
extern void func_09D3CD48_em75(char *p, u16 a1, u8 a2);
extern void func_09D3D080_em75(char *p, u16 a1, u8 a2);

void func_09D3D608_em75(char *p, s32 a1, u16 a2, u8 a3) {
    *(u8 *)(p + 0x799) = 0;
    *(u8 *)(p + 0x79A) = 0;
    if (*(u8 *)(p + 0x1E8) == 0x58) {
        *(s32 *)(p + 0x410) |= 1;
    }
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
        if (*(u8 *)(p + 0x280) == 0) {
            switch ((u16)a1) {
            case 2:
                switch ((u16)a2) {
                case 0x1:
                case 0x2:
                case 0x8:
                case 0x9:
                case 0xa:
                case 0xb:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x12:
                case 0x13:
                case 0x16:
                case 0x18:
                    a1 = 0;
                    a2 = 1;
                    break;
                }
                break;
            }
        }
        if (*(u8 *)(p + 0x1E8) == 0x51 && *(u8 *)(p + 0x280) == 4 && (u16)a1 == 3 && (u16)a2 != 0x1A) {
            a2 = 0x1A;
        }
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    switch ((u16)a1) {
    case 0:
        func_09D3C8D8_em75(p, a2, a3);
        break;
    case 1:
        func_09D3CB18_em75(p, a2, a3);
        break;
    case 2:
        func_09D3CD48_em75(p, a2, a3);
        break;
    case 3:
        func_09D3D080_em75(p, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 0x0:
        case 0x1:
        case 0x2:
        case 0x6:
            func_09AD8638(p);
            break;
        case 0x99:
            func_09ADA700(p);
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
    case 4:
        switch ((u16)a2) {
        case 0x4:
            func_09AD0918(p);
            *(u8 *)(p + 0x2B8) |= 1;
            *(s8 *)(p + 0x579) += 1;
            if (*(u8 *)(p + 0x1E8) == 0x51) {
                func_09AD3C70(p);
            }
            break;
        case 0xb:
            func_09ACC728(p);
            break;
        case 0xc:
            *(u8 *)(p + 0x5F0) = 0x32;
            func_09AD0918(p);
            break;
        case 0xe:
        case 0x1a:
            func_09ACC728(p);
            break;
        case 0xf:
            if (*(u8 *)(p + 0x1E8) != 0x51) {
                func_09AD3C70(p);
            }
            break;
        case 0x11:
        case 0x1b:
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
        case 0x1c:
            func_09AD0918(p);
            *(u8 *)(p + 0x4C0) = 2;
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            *(f32 *)(p + 0x204) = D_09BCC5A8[*(u16 *)(p + 0x29A)];
            *(u8 *)(p + 0x280) = 2;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}
