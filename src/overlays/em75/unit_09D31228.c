/* unit_09D31228: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D31228_em75.
 */
/* Scripted sequence on the byte at +0x1D5 (0 to 6). */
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
extern void func_09D26158_em75(char *, s16, s32);

void func_09D31228_em75(char *p) {
    *(s32 *)(p + 0x410) &= ~1;
    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228(p, 1, 0, 0);
        *(s32 *)(p + 0x638) &= ~0x8000;
        *(s32 *)(p + 0x4) |= 4;
        *(u8 *)(p + 0x280) = 0;
        *(f32 *)(p + 0x200) = 6200.0f;
        *(f32 *)(p + 0x204) = 0.0f;
        *(f32 *)(p + 0x208) = 8800.0f;
        *(s32 *)(p + 0x1F4) = 0x4000;
        *(s32 *)(p + 0x414) = 540;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2F, 0, 0);
            *(s32 *)(p + 0x638) |= 0x8000;
            *(s32 *)(p + 0x4) &= ~4;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x30, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x50, 1, 0x6E);
        }
        break;
    case 4:
        if (func_08864348(p + 0x80, 0, 182.0f) != 0) {
            *(s32 *)(p + 0x1F4) = 0x2AAB;
        }
        if (func_08864408(p + 0x80, 0, 286.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 7, 1, 6);
            *(s32 *)(p + 0x1F4) = 0xEE39;
        }
        break;
    case 5:
        if (func_08864408(p + 0x80, 0, 16.0f) != 0) {
            if (func_08864408(p + 0x80, 0, 44.0f) == 0) {
                *(s32 *)(p + 0x1F4) -= (u16)(1170.0f * *(f32 *)(p + 0x4B0));
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2E, 8, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x15B) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x4B4) = 0;
            *(s16 *)(p + 0x35E) = 0;
            *(s32 *)(p + 0x410) |= 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
