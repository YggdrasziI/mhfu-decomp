/* unit_09D1FF68: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FF68_em82.
 * Same code as func_09D21E20_em17 (src/overlays/em17/unit_09D21E20.c) with other symbols and constants.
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
extern void func_09D22358_em82(char *, s32);
extern u8 func_09D22558_em82(char *);
extern void func_09D1D140_em82(char *);

void func_09D1FF68_em82(char *p) {
    char *q = p + 0x790;
    s32 ok = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        func_09D22358_em82(p, 3);
        *(f32 *)(p + 0x248) = -20.0f;
        q[0x48] = 0;
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 30.0f) != 0) {
            *(u8 *)(p + 0x280) = 2;
            ok = func_09D22558_em82(p);
        }
        if (ok != 0 && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            func_09AC5228(p, 0x13, 0, 0);
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s16 *)(q + 54) = 0x96;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1D140_em82(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
