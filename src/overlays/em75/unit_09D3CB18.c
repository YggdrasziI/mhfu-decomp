/* unit_09D3CB18: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3CB18_em75.
 * Owns the jump table jtbl_09D62B70_em75 (43 words).
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern f32 func_09AD84C0(char *self);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(char *arg0, s32 arg1, u16 arg2, u8 arg3);

void func_09D3CB18_em75(char *p, u16 a1, u8 a2) {
    f32 rate;

    *(u8 *)(p + 0x280) = 0;
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0x0:
        if (*(u8 *)(p + 0x1E8) == 0x51) {
            a1 = 6;
        }
    case 0x1:
    case 0x6:
        rate = func_09AD84C0(p);
        if (*(s16 *)(p + 0x2E4) < (s16)(*(s16 *)(p + 0x41E) * rate)) {
            a1 = 1;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 0x2:
        if (*(u8 *)(p + 0x4B9) == 1 || *(u8 *)(p + 0x1E8) == 0x4C || *(u8 *)(p + 0x1E8) == 0x58) {
            a1 = 3;
        }
        break;
    case 0xB:
        *(u8 *)(p + 0x280) = 4;
        break;
    case 0x4:
    case 0x5:
        func_09AD9860(p, 1000.0f, -700.0f, 2);
        *(u8 *)(p + 0x637) = 1;
        break;
    case 0x9:
        func_09AD9860(p, 1000.0f, 700.0f, 0);
        break;
    case 0x17:
        *(s32 *)(p + 0x410) |= 1;
        break;
    case 0x16:
    case 0x1A:
    case 0x1B:
        func_09AD9860(p, 1000.0f, 0.0f, 0);
        break;
    case 0x1E:
    case 0x1F:
        func_09AD9860(p, 1000.0f, 700.0f, 2);
        *(u8 *)(p + 0x637) = 1;
        break;
    case 0x20:
    case 0x21:
        func_09AD9860(p, 1000.0f, 1000.0f, 2);
        *(u8 *)(p + 0x637) = 1;
        break;
    case 0x27:
    case 0x28:
        func_09AD9860(p, 1000.0f, 100.0f, 2);
        *(u8 *)(p + 0x637) = 1;
        break;
    case 0x29:
    case 0x2A:
        *(u8 *)(p + 0x637) = 1;
        *(f32 *)(p + 0x76C) = 3000.0f;
        break;
    case 0x3:
    case 0x7:
    case 0x8:
    case 0xa:
    case 0xd:
    case 0xe:
    case 0x14:
    case 0x15:
    case 0x18:
    case 0x19:
    case 0x1c:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
        break;
    default:
        return;
    }
    func_09AC8690(p, 1, a1, a2);
}
