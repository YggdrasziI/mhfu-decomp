/* unit_09D20748: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20748_em01.
 */
typedef unsigned char u8;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_08864408(f32, char *, s32);
extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1A350_em01(char *, s16, s32);

/* State machine on the u8 at +0x1D5 (sub-state at +0x1D6). */
void func_09D20748_em01(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        switch (*(u8 *)(p + 0x1D6)) {
        case 0:
            *(u8 *)(p + 0x1D6) += 1;
            *(u8 *)(p + 0x280) = 0;
            *(u32 *)(p + 0x410) &= ~2;
        case 1:
            if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
                *(u8 *)(p + 0x1D5) += 1;
                *(u32 *)(p + 0x410) &= ~2;
                func_09AC5228(p, 0x22, 0, 0);
            }
            break;
        }
        break;
    case 1:
        if (func_08864408(30.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x30, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
