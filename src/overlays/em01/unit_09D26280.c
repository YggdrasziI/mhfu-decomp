/* unit_09D26280: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26280_em01.
 */
/* func_09D26280_em01: four-step fall and landing on the byte at +0x1D5; the
 * height at +0x204 stops at the floor at +0x2CC. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E40(char *);
extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8DE0(char *, char *);
extern void func_09AD7A08(char *, char *, s32);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D26280_em01(char *p) {
    char *q = p + 0x790;

    *(u8 *)(p + 0x4B6) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x4D, 0, 0);
        if (*(f32 *)(p + 0x244) > -50.0f) {
            *(f32 *)(p + 0x244) = -50.0f;
        }
        *(f32 *)(p + 0x250) = 0.0f;
        *(f32 *)(p + 0x254) = -10.0f;
        *(f32 *)(p + 0x258) = 0.0f;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0(p, q + 0x40);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            u8 kind;

            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228(p, 0x4E, 0, 0);
            func_08865E40(p);
            kind = *(u8 *)(p + 0x1E8);
            if (kind == 0xB || kind == 0x29 || kind == 0x31) {
                func_09AD7A08(p, p + 0x200, 0);
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
            func_08865E40(p);
        }
        break;
    }
}
