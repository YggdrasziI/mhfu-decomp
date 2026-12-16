/* func_09D1B9F8_em40 (em40.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern f32 func_09AD84C0(char *self);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1B9F8_em40(char *p, s32 a1, u8 a2) {
    s16 cur;

    *(u8 *)(p + 0x280) = 0;
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0:
        cur = *(s16 *)(p + 0x2E4);
        if (cur < (s16)(*(s16 *)(p + 0x41E) * func_09AD84C0(p))) {
            a1 = 6;
            goto state6;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        if (*(u8 *)(p + 0x6DB) != 0 && *(u16 *)(p + 0x506) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 3:
        if (*(u8 *)(p + 0x4B9) == 1) {
            a1 = 5;
        }
        break;
    case 2:
    case 4:
    case 10:
        func_09AD9860(p, 1000.0f, 500.0f, 2);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 11:
        *(f32 *)(p + 0x4B0) = 1.33f;
        func_09AD9860(p, 700.0f, 500.0f, 0);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 12:
        *(f32 *)(p + 0x4B0) = 1.33f;
        func_09AD9860(p, 500.0f, 1280.0f, 0);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 6:
    state6:
        func_09AD9860(p, *(f32 *)(p + 0x76C), 0.0f, 6);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 1:
    case 8:
    case 9:
    default:
        return;
    case 5:
    case 7:
        break;
    }
    func_09AC8690(p, 1, a1, a2);
}
