/* unit_09D267F8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D267F8_em54.
 */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#define FLAG_BC(p) ((s32)((*(u16 *)((p) + 0xBC) & 1) != 0))
#define STATE(p) (*(u8 *)((p) + 0x1D5))

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D211F8_em54(char *p, s32 a1, s32 a2);

void func_09D267F8_em54(char *p) {
    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(s32 *)(p + 0x414) = 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        if (*(u8 *)(p + 0x1E8) == 0x40) {
            *(u8 *)(p + 0x769) = 0x28;
            func_09AC5228(p, 0x51, 0, 0);
        } else {
            func_09AC5228(p, 0x29, 0, 0);
        }
        break;
    case 1:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            if (*(u8 *)(p + 0x1E8) == 0x40) {
                *(u8 *)(p + 0x769) = 0x14;
            }
            func_09AC5228(p, 0x21, 0, 0);
        }
        break;
    case 2:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            *(u8 *)(p + 0x769) = 0;
            func_09AC5228(p, 0x4C, 0, 0);
        }
        break;
    case 3:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
