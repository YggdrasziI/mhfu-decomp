/* unit_09D2C168: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C168_em75.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09D26158_em75(char *, s16, s32);
extern void func_09D3D158_em75(char *, s32);
extern void func_09D3D260_em75(char *, s32);
extern s32 func_09D3D538_em75(char *);

void func_09D2C168_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228(p, 0x12, 0, 0x3C);
        func_09D3D260_em75(p, 2);
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x5F0) = 0;
        *(u8 *)(p + 0x5F1) = 0;
        *(u8 *)(p + 0x523) = 1;
        break;
    case 1:
        func_09D3D538_em75(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xF, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xB, 0, 0);
            *(f32 *)(p + 0x244) = -56.0f;
        }
        break;
    case 3:
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09D3D158_em75(p, 0);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x13, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u16 *)(s + 6) = 0x96;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
