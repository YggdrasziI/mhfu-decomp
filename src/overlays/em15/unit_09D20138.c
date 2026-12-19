/* unit_09D20138: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20138_em15.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC7378(char *, s32);
extern void func_09AC73B0(char *, s32);
extern void func_09ACF510(char *, s32);
extern void func_09ACF570(char *, s32);
extern void func_09AD4F08(char *);
extern void func_09AD8778(char *, s32);
extern void func_09D1EBE8_em15(char *);

/* State machine on the byte at +0x1D5. */
void func_09D20138_em15(char *p) {
    u8 st;

    func_09AD8778(p, 3);
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x4F, 0, 0);
        func_09AC7378(p, 1);
        func_09AC73B0(p, 1);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AC5228(p, 0x3B, 0, 0);
            func_09ACF570(p, *(s32 *)(p + 0x4A4));
            func_09AD4F08(p);
            func_09ACF510(p, (s32)(0.05f * (f32)*(s16 *)(p + 0x41E)));
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AC7378(p, 0);
            func_09AC73B0(p, 0);
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
