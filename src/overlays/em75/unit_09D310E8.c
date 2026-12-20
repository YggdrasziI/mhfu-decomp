/* unit_09D310E8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D310E8_em75.
 */
/* Two-step sequence on the byte at +0x1D5. */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D26158_em75(char *, s16, s32);

void func_09D310E8_em75(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x59, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
