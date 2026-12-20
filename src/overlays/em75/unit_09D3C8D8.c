/* unit_09D3C8D8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3C8D8_em75.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09ACC3A0(char *p);
extern void func_09ACC480(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC930(char *p);
extern void func_09ACF5C8(char *p);
extern void func_09ACF688(char *p);
extern void func_09AD8780(char *p, s32 a);
extern void func_09AC8690(char *arg0, s32 arg1, u16 arg2, u8 arg3);

void func_09D3C8D8_em75(char *p, u16 a1, u8 a2) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    *(u8 *)(p + 0x280) = 0;
    switch ((u16)a1) {
    case 0x1:
        if (*(u8 *)(p + 0x4B9) == 1 || *(u8 *)(p + 0x1E8) == 0x4C || *(u8 *)(p + 0x1E8) == 0x58) {
            a1 = 2;
        }
        break;
    case 0xB:
        func_09AD8780(p, 1000);
        break;
    case 0xD:
        func_09ACF5C8(p);
        break;
    case 0x1C:
        *(u8 *)(p + 0x280) = 4;
        func_09ACF5C8(p);
        *(u8 *)(p + 0x523) = 0;
        break;
    case 0x1D:
        *(u8 *)(p + 0x280) = 4;
    case 0xE:
        func_09ACF688(p);
        break;
    case 0xF:
    case 0x1F:
        func_09ACC3A0(p);
        break;
    case 0x10:
    case 0x20:
        func_09ACC558(p);
        break;
    case 0x11:
        func_09ACC480(p);
        break;
    case 0x12:
        func_09ACC640(p);
        break;
    case 0x13:
        func_09ACC3A0(p);
        break;
    case 0x14:
        func_09ACC480(p);
        break;
    case 0x16:
        func_09ACC7B8(p);
        break;
    case 0x17:
        func_09ACC930(p);
        break;
    case 0x18:
        *(u8 *)(p + 0x5F2) = 0;
        break;
    case 0x1E:
        *(u8 *)(p + 0x280) = 4;
        break;
    }
    func_09AC8690(p, 0, a1, a2);
}
