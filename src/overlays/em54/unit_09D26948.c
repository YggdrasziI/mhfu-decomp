/* unit_09D26948: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26948_em54.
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

void func_09D26948_em54(char *p) {
    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x35, 0, 0);
        *(u8 *)(p + 0x280) = 1;
        break;
    case 1:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
