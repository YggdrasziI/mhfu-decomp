/* unit_09D22DD0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22DD0_em83.
 */
/* func_09D22DD0_em83: state machine on the u8 at +0x1D5: each step waits for
 * bit 0 of +0xBC to clear, then starts the next animation. During step 1,
 * +0x4C0 is set to 2 in the 70.0-122.0 window. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_09C18FD0;
extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09B66588(char *, char *, s32);
extern void func_09D1E850_em83(char *, s32);
extern void func_09D1E958_em83(char *, u8, u8);

static inline s32 window(char *p, f32 a, f32 b) {
    s32 r;
    if ((u8)func_08864408(a, p + 0x80, 0) && !(u8)func_08864408(b, p + 0x80, 0)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D22DD0_em83(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E958_em83(p, 0, 0);
        func_09AC5228(p, 0x94, 0, 0);
        break;
    case 1:
        if (window(p, 70.0f, 122.0f)) {
            *(u8 *)(p + 0x4C0) = 2;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x4B, 0, 0);
            func_09B66588(D_09C18FD0, p, 0x14);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x80, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x7C, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E850_em83(p, 0);
        }
        break;
    }
}
