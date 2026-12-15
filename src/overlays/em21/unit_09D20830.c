/* unit_09D20830: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20830_em21.
 */
/* func_09D20830_em21 (em21.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09D1E460_em21(char *, s32, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09D1E418_em21(char *);
extern void func_09ACF980(char *, char *, f32, f32);
extern void func_09AC8CF8(char *, char *);

void func_09D20830_em21(char *o) {
    char *p = o + 0x790;
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u32 *)(o + 0x410) &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228(o, 0x72, 0, 0);
        *(s32 *)(o + 0x414) = 0x84;
        func_08865E40(o);
        *(f32 *)(o + 0x248) = 40.0f;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E418_em21(o);
        }
        *(s32 *)(o + 0x1F4) += 0x1F0;
        *(s32 *)(o + 0x1F4) = *(u16 *)(o + 0x1F4);
        func_09ACF980(o, p + 0x20, 0.0f, 0.0f);
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x28) = 0;
        func_09AC8CF8(o, p + 0x20);
        break;
    }
}
