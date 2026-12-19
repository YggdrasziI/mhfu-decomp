/* unit_09D1DAE0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DAE0_em17.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern f32 func_09AD84C0(char *self);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09AD37F8(char *p, s16 n);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1DAE0_em17(char *p, s32 a1, u8 a2) {
    s16 cur;

    *(u8 *)(p + 0x280) = 0;
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0:
    case 5:
    case 13:
    case 14:
        switch ((u16)a1) {
        case 0:
        case 5:
        case 14:
            cur = *(s16 *)(p + 0x2E4);
            if (cur < (s16)(*(s16 *)(p + 0x41E) * func_09AD84C0(p))) {
                a1 = 6;
                goto state6;
            }
            break;
        case 13:
            *(u8 *)(p + 0x523) = 1;
            *(u8 *)(p + 0x4B4) = 5;
            *(s16 *)(p + 0x35E) = 5;
            *(s16 *)(p + 0x2BA) = 5;
            break;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        if (*(u8 *)(p + 0x6DB) != 0 && *(u16 *)(p + 0x506) == 0) {
            *(u8 *)(p + 0x637) = 0;
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 16:
        func_09AD9860(p, 1000.0f, 700.0f, 0);
        if (*(u8 *)(p + 0x6DB) != 0 && *(u16 *)(p + 0x506) == 0) {
            *(u8 *)(p + 0x637) = 0;
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 17:
        func_09AD9860(p, 1000.0f, 700.0f, 0);
        if (*(u8 *)(p + 0x6DB) != 0 && *(u16 *)(p + 0x506) == 0) {
            *(u8 *)(p + 0x637) = 0;
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 1:
        *(u8 *)(p + 0x4B5) = 1;
        return;
    case 15:
        *(f32 *)(p + 0x4B0) = 1.28f;
        func_09AD9860(p, 200.0f, 0.0f, 2);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 4:
        func_09AD9860(p, 300.0f, 0.0f, 2);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 6:
    state6:
        func_09AD9860(p, 0.0f, 0.0f, 6);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 8:
        *(f32 *)(p + 0x4B0) = 1.2f;
        func_09AD9860(p, 300.0f, 300.0f, 2);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
        }
        break;
    case 9:
        func_09AD37F8(p, *(s16 *)(p + 0x570));
        break;
    case 12:
        *(u8 *)(p + 0x523) = 1;
        *(u8 *)(p + 0x4B4) = 5;
        *(s16 *)(p + 0x35E) = 5;
        *(s16 *)(p + 0x2BA) = 5;
        break;
    }
    func_09AC8690(p, 1, a1, a2);
}
