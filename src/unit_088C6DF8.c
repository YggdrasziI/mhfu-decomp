/* unit_088C6DF8: 0x088C6DF8-0x088C7064 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088C6DF8 asm piece, 1 function
 * between unit_088C6D2C and unit_088C7064.
 *
 * Sets up the object of unit_088C6ADC (0xA000-byte heap buffer at 0x28C,
 * heap at 0xA28C): reads the parts 0-5 of a resource (func_088B89B0) and
 * copies two of them into memory returned by func_088C70D8 (DMA copy).
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct Obj {
    char *unk0;
    char pad4[0x288];
    char buf[0xA000];
    char heap[0x34];
    s32 unkA2C0;
    char padA2C4[0x20];
    char *unkA2E4;
    u8 flags[0x100];
    u8 unkA3E8;
} Obj;

extern Unk089CBBE4 *D_089CBBE4;
extern char *D_09D1A060;
extern void func_08859AE4(void *, void *, s32);
extern s32 func_08859B44(void *, s32, s32);
extern char *func_088B89B0(char *, s32);
extern s32 func_088627AC(char *);
extern s32 func_0886271C(char *);
extern char *func_08862710(char *);
extern s32 func_088C70D8(Obj *, s32);
extern s32 func_088623DC(char *, s32, char *, s32);
extern s32 func_08862518(char *, s32, char *, u8);
extern void func_088CAEC8(char *, char *);
extern void func_08814A14(Unk089CBBE4 *, char *);
extern void func_09C386E8(char *, char *);
extern void sceKernelDcacheWritebackInvalidateAll(void);
extern s32 sceDmacMemcpy(s32, char *, s32);

/* Register allocation: the two 16-bit-count / buffer pairs swap locals
 * between the first and the third part (a / b), and the first part computes
 * the `* 16` term in `size` before it holds the size. */
void func_088C6DF8(Obj *arg0, char *arg1, u8 arg2) {
    char *r;
    s32 size;
    s32 a;
    s32 b;
    s32 dst;

    func_08859AE4(arg0->heap, arg0->buf, 0xA000);
    arg0->unkA2C0 = 0;
    arg0->unkA2E4 = arg1;

    r = func_088B89B0(arg1, 0);
    b = *(u16 *)(r + 0x1C);
    size = func_088627AC(r) * 16;
    a = func_08859B44(arg0->heap, size + b * 8, 0x10);
    size = func_0886271C(r);
    dst = func_088C70D8(arg0, size);
    sceKernelDcacheWritebackInvalidateAll();
    sceDmacMemcpy(dst, func_08862710(r), size);
    func_088623DC(arg0->unk0 + 0x50, a, r, dst);

    r = func_088B89B0(arg1, 1);
    if (r != 0) {
        func_08862518(arg0->unk0 + 0x70, func_08859B44(arg0->heap, *(s32 *)(r + 8) << 5, 0x10), r, 0);
    }

    r = func_088B89B0(arg1, 3);
    if (r != 0) {
        func_088CAEC8(arg0->unk0, r);
    }

    r = func_088B89B0(arg1, 2);
    if (r != 0) {
        a = *(u16 *)(r + 0x1C);
        b = func_088627AC(r) * 16;
        b = func_08859B44(arg0->heap, b + a * 8, 0x10);
        size = func_0886271C(r);
        dst = func_088C70D8(arg0, size);
        sceKernelDcacheWritebackInvalidateAll();
        sceDmacMemcpy(dst, func_08862710(r), size);
        func_088623DC(arg0->unk0 + 0x1D0, b, r, dst);
    }

    if (arg2 == 1) {
        func_08814A14(D_089CBBE4, func_088B89B0(arg1, 4));
        r = func_088B89B0(arg1, 5);
        if (r != 0) {
            func_09C386E8(D_09D1A060, r);
        }
    }
    arg0->unkA3E8 = 1;
}
