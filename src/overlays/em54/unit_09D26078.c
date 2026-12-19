/* unit_09D26078: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26078_em54.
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
extern s32 func_08864348(char *, s32, f32);
extern void func_09B658B8(char *, char *, s32, s32, s32, s32);
extern char *D_09C18FD0;

void func_09D26078_em54(char *p, s32 flag) {
    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(s32 *)(p + 0x414) = 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2F, 0, 0);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 104.0f)) {
            if ((s8)flag != 0) {
                func_09B658B8(D_09C18FD0, p, 0x10, 0, 0xFD00, 0);
            } else {
                func_09B658B8(D_09C18FD0, p, 0xF, 0, 0, 0);
            }
        }
        if (FLAG_BC(p) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                STATE(p) += 1;
                func_09AC5228(p, 0x30, 0, 0);
            }
        }
        break;
    case 2:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
