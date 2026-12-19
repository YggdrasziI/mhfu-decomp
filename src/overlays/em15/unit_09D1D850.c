/* unit_09D1D850: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D850_em15.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_08A631A0;

extern u16 func_088900C4(char *, s32);
extern f32 func_09AD84C0(char *self);
extern void func_09ACC3A0(char *p);
extern void func_09ACC480(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC930(char *p);
extern void func_09ACF5C8(char *p);
extern void func_09ACF688(char *p);
extern void func_09AD8780(char *p, s32 a);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1D850_em15(char *p, s32 a1, u8 a2) {
    s16 cur;

    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0x1:
        cur = *(s16 *)(p + 0x2E4);
        if (cur >= (s16)(*(s16 *)(p + 0x41E) * func_09AD84C0(p))) {
            if (*(u8 *)(p + 0x4B9) == 1) {
                a1 = 0x11;
            }
        }
        break;
    case 0x7:
        if (*(u8 *)(p + 0x4B9) == 1) {
            a1 = 8;
        }
        break;
    case 0x12:
        func_09ACF5C8(p);
        break;
    case 0x14:
        func_09ACC3A0(p);
        break;
    case 0x15:
        func_09ACC3A0(p);
        break;
    case 0x16:
        func_09ACC7B8(p);
        break;
    case 0x17:
        func_09ACF688(p);
        break;
    case 0x18:
        func_09ACC558(p);
        break;
    case 0x1B:
        func_09ACC480(p);
        break;
    case 0x1C:
        func_09ACC640(p);
        break;
    case 0x1D:
        func_09ACC3A0(p);
        break;
    case 0x1F:
        func_09ACC480(p);
        break;
    case 0x21:
        *(u8 *)(p + 0x5F2) = 0;
        break;
    case 0x22:
        func_09ACC930(p);
        break;
    case 0x28:
        func_09AD8780(p, 10000);
        break;
    case 0x29:
        *(u8 *)(p + 0x4B5) = 0;
        *(u8 *)(p + 0x4B4) = 5;
        *(s32 *)(p + 0x414) = func_088900C4(D_08A631A0, 1) % 5 * 30 + 300;
        break;
    }
    *(u8 *)(p + 0x280) = 0;
    func_09AC8690(p, 0, a1, a2);
}
