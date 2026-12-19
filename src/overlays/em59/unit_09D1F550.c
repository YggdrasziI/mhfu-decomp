/* unit_09D1F550: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F550_em59.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1DFA8_em59(char *p);

static inline s32 in_frames(char *p, f32 a, f32 b) {
    if ((u8)func_08864408(a, p + 0x80, 0) != 0 && (u8)func_08864408(b, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D1F550_em59(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 7, 0, 0);
        break;
    case 1:
        if (in_frames(p, 44.0f, 90.0f)) {
            *(s32 *)(p + 0x1F4) -= 0x590;
        }
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
