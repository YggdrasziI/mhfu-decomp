#pragma optimize_for_size off
/* unit_09D26780: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26780_em75.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09D1C910_em75(char *, s32, s32, f32);
extern void func_09D26158_em75(char *, s16, s32);

void func_09D26780_em75(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        if (*(u8 *)(p + 0x1E8) == 0x51) {
            func_09AC5228(p, 0x36, 0, 0);
        } else {
            func_09AC5228(p, 0x2E, 0, 0);
        }
        break;
    case 1:
        switch (*(u8 *)(p + 0x1E8)) {
        case 0x4B:
            if ((u8)func_08864348(p + 0x80, 0, 116.0f) == 1) {
                func_09D1C910_em75(p, 0, 0, 1.0f);
            }
            break;
        case 0x51:
            if ((u8)func_08864348(p + 0x80, 0, 128.0f) == 1) {
                func_09D1C910_em75(p, 0, 0, 1.0f);
            }
            break;
        case 0x4C:
        case 0x58:
            if ((u8)func_08864348(p + 0x80, 0, 222.0f) == 1) {
                func_09D1C910_em75(p, 0, 0, 1.8f);
            }
            break;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
