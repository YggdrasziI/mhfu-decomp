/* func_09D1C2D0_em82 (em82.ovl, ULES01213) */

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_08A62C7C;
extern f32 D_09BCC5A8[];
extern void func_09AD0FA8(char *p);
extern void func_09AC73B0(char *, s32);
extern void func_0886CE10(char *, s32);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09ADA340(char *p);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09D1C4E8_em82(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1C6A0_em82(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1C918_em82(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1CD68_em82(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1D008_em82(char *arg0, s32 arg1, u8 arg2);

void func_09D1C2D0_em82(char *p, s32 a1, s32 a2, u8 a3) {
    char *q = p + 0x790;

    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    if (*(s8 *)(q + 0x38) != -1) {
        func_0886CE10(D_08A62C7C, *(s8 *)(q + 0x38));
        *(s8 *)(q + 0x38) = -1;
    }
    switch ((u16)a1) {
    case 0:
        func_09D1C4E8_em82(p, a2, a3);
        break;
    case 1:
        func_09D1C6A0_em82(p, a2, a3);
        break;
    case 2:
        func_09D1C918_em82(p, a2, a3);
        break;
    case 3:
        func_09D1CD68_em82(p, a2, a3);
        break;
    case 4:
        func_09D1D008_em82(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 3) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340(p);
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            *(u8 *)(p + 0x280) = 2;
            *(f32 *)(p + 0x204) = D_09BCC5A8[*(u16 *)(p + 0x29A)];
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 6:
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}
