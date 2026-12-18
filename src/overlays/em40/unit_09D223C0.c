/* unit_09D223C0: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D223C0_em40.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09D1C988_em40(char *, s32);
extern u8 func_09D1CCA0_em40(char *);
extern void func_09D1CDC8_em40(char *);
extern void func_09D2C1A8_em40(char *);

void func_09D223C0_em40(char *p) {
    s32 ok = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x29, 0, 0);
        func_09D1C988_em40(p, 10);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 94.0f) != 0) {
            *(u8 *)(p + 0x280) = 2;
            ok = func_09D1CCA0_em40(p);
        }
        if (ok != 0 && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC) + 372.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2D, 0, 0);
            func_09D1C988_em40(p, 11);
        }
        break;
    case 2:
        func_09D1CCA0_em40(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x57, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2C1A8_em40(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1CDC8_em40(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
