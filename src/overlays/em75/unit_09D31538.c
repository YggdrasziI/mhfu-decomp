/* unit_09D31538: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D31538_em75.
 */
/* Scripted sequence on the byte at +0x1D5 (0 to 7). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CC438;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern u8 func_0884FB38(char *, s32);
extern void func_09D1C910_em75(char *, s32, s32, f32);
extern void func_09D26158_em75(char *, s16, s32);

void func_09D31538_em75(char *p) {
    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228(p, 0x33, 1, 0);
        *(u8 *)(p + 0x280) = 0;
        *(f32 *)(p + 0x200) = 11815.0f;
        *(f32 *)(p + 0x204) = 300.0f;
        *(f32 *)(p + 0x208) = 10200.0f;
        *(s32 *)(p + 0x1F4) = 0xCE39;
        *(s32 *)(p + 0x414) = 120;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2D, 1, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x3A, 1, 0);
            *(s32 *)(p + 0x414) = 2;
            *(f32 *)(p + 0x200) = 11330.0f;
            *(f32 *)(p + 0x204) = 300.0f;
            *(f32 *)(p + 0x208) = 10530.0f;
            *(s32 *)(p + 0x1F4) = 0xCAAB;
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x50, 1, 0);
            }
        }
        break;
    case 4:
        if (func_08864408(p + 0x80, 0, 350.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2E, 1, 0);
            *(f32 *)(p + 0x200) = 9550.0f;
            *(f32 *)(p + 0x204) = 300.0f;
            *(f32 *)(p + 0x208) = 11950.0f;
            *(s32 *)(p + 0x1F4) = 0x5B06;
        }
        break;
    case 5:
        if ((u8)func_08864348(p + 0x80, 0, 116.0f) == 1) {
            func_09D1C910_em75(p, 0, 0, 1.0f);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x11, 0, 0);
            *(f32 *)(p + 0x5D0) = 10170.0f;
            *(f32 *)(p + 0x5D4) = 300.0f;
            *(f32 *)(p + 0x5D8) = 12070.0f;
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            *(s32 *)(p + 0x414) = 80;
        }
        break;
    case 6:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 7:
        if (func_0884FB38(D_089CC438, 0x15C) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
