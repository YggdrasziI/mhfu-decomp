/* unit_09D26978: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26978_em01.
 */
/* func_09D26978_em01: two-step state routine on the byte at +0x1D5. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D26978_em01(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ABAEF0(p);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
