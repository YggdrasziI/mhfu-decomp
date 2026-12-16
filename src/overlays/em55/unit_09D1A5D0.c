/* func_09D1A5D0_em55 (em55.ovl, ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1A5D0_em55(char *p, s32 a1, u8 a2) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 3:
        *(u8 *)(p + 0x280) = 0;
        break;
    case 4:
        *(u8 *)(p + 0x280) = 1;
        break;
    }
    func_09AC8690(p, 0, a1, a2);
}
