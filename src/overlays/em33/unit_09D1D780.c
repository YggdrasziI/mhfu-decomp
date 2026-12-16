/* func_09D1D780_em33 (em33.ovl, ULES01213)
 *
 * State step on the byte at +0x1D5: a 60-frame countdown at +0x414 that
 * fades the byte at +0x230 (meaning is a hypothesis); field names are raw
 * offsets.
 */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern char *D_08A62C7C;
extern void func_0886AD0C(char *, char *);

void func_09D1D780_em33(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 60;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_0886AD0C(D_08A62C7C, p);
            *(u8 *)(p + 0x1D4) += 1;
            *(s32 *)(p + 0x638) &= ~0x8000;
            *(u8 *)(p + 0x230) = 0;
        } else {
            *(u8 *)(p + 0x230) = 255.0f * ((f32)*(s32 *)(p + 0x414) / 60.0f);
        }
        break;
    }
}
