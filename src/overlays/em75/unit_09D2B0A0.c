/* unit_09D2B0A0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B0A0_em75.
 * Same code as func_09D1E2C0_em01 (src/overlays/em01/unit_09D1E2C0.c) with other symbols.
 */
/* func_09D2B0A0_em75 (em01.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 4). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char D_09D58608_em75[];
extern char *D_089CBBEC;

void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
void func_08865E40(char *p);
void func_09ACFC00(char *p, char *out);
void func_09AD9B50(char *p, u16 a1, s32 a2);
void func_09D3D158_em75(char *p, s32 idx);
u16 func_09AC8AF0(char *p, char *a, char *b);
void func_09AD8880(char *p, s32 id, char *tbl);
void func_09AC8CF8(char *p, char *q);
s32 func_09C40040(u16 idx, char *pos);
void func_09ACFE38(char *p);
void func_08844390(char *a, char *p);
void func_09D26230_em75(char *p, s32 a1);

void func_09D2B0A0_em75(char *p) {
    char *s;

    s = p + 0x790;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(s + 0x54) = 0x100;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(p + 0x280) = 2;
        func_08865E40(p);
        func_09ACFC00(p, p + 0x5D0);
        *(u8 *)(s + 0x18) = 1;
        break;
    case 1:
        func_09AD9B50(p, *(u16 *)(s + 0x54), 1);
        func_09D3D158_em75(p, 1);
        *(f32 *)(p + 0x204) += 100.0f;
        if (*(f32 *)(p + 0x204) >= *(f32 *)(p + 0x5D4)) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        *(u8 *)(p + 0x1D5) += 1;
        *(f32 *)(p + 0x248) = 50.0f;
        func_09AC5228(p, 0xC, 0, 0);
    case 3:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0x4E1, D_09D58608_em75);
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
        if ((u8)func_09C40040(*(u16 *)(p + 0x29A), p + 0x200) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 4:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ACFE38(p);
        func_08844390(D_089CBBEC, p);
        if (*(u16 *)(p + 0x29A) == 0xF) {
            *(u16 *)(p + 0x29A) = 0x13;
        } else {
            *(u16 *)(p + 0x29A) = 0xF;
        }
        func_09D26230_em75(p, 1);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
