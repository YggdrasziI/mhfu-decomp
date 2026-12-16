/* func_09D1C6A0_em40 (em40.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC728(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACC8A0(char *p);
extern void func_09ACC930(char *p);
extern void func_09AD0918(char *p);
extern void func_09AD3C70(char *p);
extern void func_09AD7F48(char *p, s32 a);

void func_09D1C6A0_em40(char *p, s32 a1, u8 a2) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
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
    case 0x10:
        *(u8 *)(p + 0x4C0) = 2;
        func_09AD0918(p);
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
        func_09AD3C70(p);
        func_09AD7F48(p, 5);
        break;
    case 0x15:
        func_09ACC8A0(p);
        break;
    case 0x16:
        func_09ACC8A0(p);
        break;
    case 0x17:
        func_09ACC930(p);
        break;
    case 0x18:
        func_09AD0918(p);
        break;
    }
    func_09AC8690(p, 4, a1, a2);
}
