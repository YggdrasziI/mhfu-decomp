/* unit_09D2A2B8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A2B8_em75.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CBBE4;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09D26158_em75(char *, s16, s32);
extern void func_09D26230_em75(char *, u8);
extern void func_09D3D158_em75(char *, s32);

void func_09D2A2B8_em75(char *p, s32 arg1) {
    char *q = p + 0x790;
    f32 floor;
    f32 d;
    f32 v;

    if (arg1 == 0) {
        floor = *(f32 *)(p + 0x2CC);
    } else {
        floor = *(f32 *)(p + 0x5D4);
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F8) = 0;
        func_09AC5228(p, 0xF, 0, 0);
        func_08865E40(p);
        *(s32 *)(p + 0x244) = 0xC1200000;
        d = *(f32 *)(p + 0x204) - (1000.0f + floor);
        if (d > 0.0f) {
            do {
                v = *(f32 *)(p + 0x244) - 0.75f;
                d += v;
                *(f32 *)(p + 0x244) = v;
            } while (!(d <= 0.0f) && (v < -200.0f) ^ 1);
        }
        *(u8 *)(q + 0x18) = 0;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8CF8(p, q + 0x40);
        if (*(f32 *)(p + 0x244) < -10.0f) {
            *(f32 *)(p + 0x244) += 0.75f;
        }
        v = 2800.0f + floor;
        if (v > *(f32 *)(p + 0x204) && (s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xB, 0, 0);
        }
        break;
    case 2:
        func_09D3D158_em75(p, 0);
        if (floor >= *(f32 *)(p + 0x204)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x13, 0, 0);
            *(f32 *)(p + 0x204) = floor;
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            if (arg1 == 0) {
                *(u8 *)(p + 0x280) = 0;
                func_08812F90(D_089CBBE4, 1, p);
            } else {
                *(u8 *)(p + 0x280) = 4;
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if ((*(u8 *)(p + 0x1E8) == 0x4B || *(u8 *)(p + 0x1E8) == 0x51) && *(u8 *)(p + 0x4B9) == 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x20, 0, 0);
            } else if (arg1 == 0) {
                func_09D26158_em75(p, 0, 0);
            } else {
                func_09D26230_em75(p, 2);
            }
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if (arg1 == 0) {
                func_09D26158_em75(p, 0, 0);
            } else {
                func_09D26230_em75(p, 2);
            }
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < floor) {
        *(f32 *)(p + 0x204) = floor;
    }
}
