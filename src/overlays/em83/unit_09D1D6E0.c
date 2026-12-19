/* unit_09D1D6E0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D6E0_em83.
 */
/* func_09D1D6E0_em83 (em83.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_08A62C7C;
extern void func_09AD0FA8(char *p);
extern void func_09AC73B0(char *, s32);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09ADA340(char *p);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC728(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACC480(char *p);
extern void func_09ACC8A0(char *p);
extern void func_09ACC930(char *p);
extern void func_09AD0918(char *p);
extern void func_09AB9070(char *p, char *v);
extern void func_09AD7F48(char *p, s32 a);
extern void func_09D1D990_em83(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1DB60_em83(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1DD58_em83(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1E218_em83(char *arg0, s32 arg1, u8 arg2);

void func_09D1D6E0_em83(char *p, s32 a1, s32 a2, u8 a3) {
    *(s32 *)(p + 0x410) |= 1;
    *(s32 *)(p + 0x638) &= ~0x800;
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    switch ((u16)a1) {
    case 0:
        func_09D1D990_em83(p, a2, a3);
        break;
    case 1:
        func_09D1DB60_em83(p, a2, a3);
        break;
    case 2:
        func_09D1DD58_em83(p, a2, a3);
        break;
    case 3:
        func_09D1E218_em83(p, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 7:
        case 0xB:
        case 0xE:
        case 0x12:
            func_09ACC728(p);
            break;
        case 8:
        case 0x15:
            func_09ACC7B8(p);
            break;
        case 0xC:
        case 0x18:
            func_09AD0918(p);
            break;
        case 0x13:
            func_09ACC558(p);
            break;
        case 0x14:
            func_09ACC640(p);
            break;
        case 0x16:
            func_09ACC480(p);
            break;
        case 0x19:
        case 0x1A:
        case 0x1C:
            func_09ACC8A0(p);
            break;
        case 0x1B:
            func_09ACC930(p);
            break;
        case 0xF:
            *(u16 *)(p + 0x506) = 2;
            *(u16 *)(p + 0x508) = 1;
            *(u16 *)(p + 0x504) = 1;
            func_09AB9070(p, p + 0x5D0);
            func_09AD7F48(p, 2);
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
        func_09AC8690(p, a1, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 0:
            func_09ACC480(p);
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}
