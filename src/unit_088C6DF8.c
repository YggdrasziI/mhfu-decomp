/* unit_088C6DF8: 0x088C6DF8-0x088C7064 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088C6DF8 asm piece, 1 function
 * between unit_088C6D2C and unit_088C7064.
 *
 * Sets up the object of unit_088C6ADC (0xA000-byte heap buffer at 0x28C,
 * heap at 0xA28C): reads the parts 0-5 of a resource (func_088B89B0) and
 * copies two of them into memory returned by func_088C70D8 (DMA copy).
 */
#include "unk_model.h"
#include "unk_ground.h"
#include "unk_stage.h"
#include "unk_camera.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D1A060 *D_09D1A060;
extern void func_08859AE4(void *, void *, s32);
extern char *func_08859B44(void *, s32, s32);
extern char *func_088B89B0(char *, s32);
extern s32 func_088627AC(UnkObj_A_50_0 *);
extern s32 func_0886271C(UnkObj_A_50_0 *);
extern char *func_08862710(UnkObj_A_50_0 *);
extern char *func_088C70D8(Unk09A4F060 *, s32);
extern s32 func_088623DC(UnkObj_A_50 *, void *, UnkObj_A_50_0 *, char *);
extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_70_4 *, UnkObj_A_50_0 *, u8);
extern void func_088CAEC8(Unk09A4F060_0 *, UnkObj_A_50_0 *);
extern void func_08814A14(Unk089CBBE4 *, char *);
extern void func_09C386E8(Unk09D1A060 *, UnkObj_A_50_0 *);
extern void sceKernelDcacheWritebackInvalidateAll(void);
extern s32 sceDmacMemcpy(void *, void *, s32);

/* Register allocation: the two 16-bit-count / buffer pairs swap locals
 * between the first and the third part (a / b), and the first part computes
 * the `* 16` term in `size` before it holds the size. */
void func_088C6DF8(Unk09A4F060 *arg0, char *arg1, u8 arg2) {
    UnkObj_A_50_0 *r;
    s32 size;
    s32 a;
    s32 b;
    s32 dst;

    func_08859AE4(&arg0->unkA28C, arg0->unk28C, 0xA000);
    arg0->unkA2C0 = 0;
    arg0->unkA2E4 = arg1;

    r = (UnkObj_A_50_0 *)func_088B89B0(arg1, 0);
    b = r->unk1C;
    size = func_088627AC(r) * 16;
    a = (s32)func_08859B44(&arg0->unkA28C, size + b * 8, 0x10);
    size = func_0886271C(r);
    dst = (s32)func_088C70D8(arg0, size);
    sceKernelDcacheWritebackInvalidateAll();
    sceDmacMemcpy((void *)dst, (void *)func_08862710(r), size);
    func_088623DC(&arg0->unk0->unk50, (void *)a, r, (char *)dst);

    r = (UnkObj_A_50_0 *)func_088B89B0(arg1, 1);
    if (r != 0) {
        func_08862518(&arg0->unk0->unk70, (UnkObj_A_70_4 *)func_08859B44(&arg0->unkA28C, r->unk8 << 5, 0x10), (UnkObj_A_50_0 *)r, 0);
    }

    r = (UnkObj_A_50_0 *)func_088B89B0(arg1, 3);
    if (r != 0) {
        func_088CAEC8(arg0->unk0, r);
    }

    r = (UnkObj_A_50_0 *)func_088B89B0(arg1, 2);
    if (r != 0) {
        a = r->unk1C;
        b = func_088627AC(r) * 16;
        b = (s32)func_08859B44(&arg0->unkA28C, b + a * 8, 0x10);
        size = func_0886271C(r);
        dst = (s32)func_088C70D8(arg0, size);
        sceKernelDcacheWritebackInvalidateAll();
        sceDmacMemcpy((void *)dst, (void *)func_08862710(r), size);
        func_088623DC(&arg0->unk0->unk1D0, (void *)b, r, (char *)dst);
    }

    if (arg2 == 1) {
        func_08814A14(D_089CBBE4, func_088B89B0(arg1, 4));
        r = (UnkObj_A_50_0 *)func_088B89B0(arg1, 5);
        if (r != 0) {
            func_09C386E8(D_09D1A060, r);
        }
    }
    arg0->unkA3E8 = 1;
}
