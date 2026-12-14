/* unit_09D22DD0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22DD0_em14.
 * Same code as func_09D21DD0_em14 (src/overlays/em14/unit_09D21DD0.c) with other symbols.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;
extern char *D_089CC438;
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09ACD460(char *arg0, void *arg1);
extern void func_09D1FAF0_em14(char *);
extern void func_09D26CA0_em14(char *arg0, s32 arg1, s32 arg2);

void func_09D22DD0_em14(char *p) {
    char *q = p + 0x790;
    f32 buf[4];

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 4;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x11, 0, 0x64);
        *(s16 *)(q + 0x66) = 2;
        break;
    case 1:
        if (--*(s16 *)(q + 0x66) == 0) {
            func_08812F90(D_089CBBE4, 5, p);
            *(s16 *)(q + 0x66) = 8;
        }
        if (*(u8 *)(p + 0x637) != 0) {
            if (func_08864408(p + 0x80, 0, 150.0f) == 0) {
                func_09AD9A10(p, 0x40, 1);
            } else {
                func_09ACD460(p, buf);
                *(f32 *)(p + 0x76C) -= buf[2];
            }
            if (*(f32 *)(p + 0x76C) <= 0.0f) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1FAF0_em14(p);
            }
        }
        if ((*(u16 *)(D_089CC438 + 0x1C) & 7) == 0) {
            func_09D26CA0_em14(p, 0x22, 0x23);
        }
        if (*(u8 *)(p + 0x637) == 0) {
            *(s32 *)(p + 0x414) -= 1;
            if (*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1FAF0_em14(p);
            }
        }
        break;
    }
}
