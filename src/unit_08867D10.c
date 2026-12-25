/* unit_08867D10: 0x08867D10-0x08867EC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_08867D10 */
#include "unk_models.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern char *func_088B89B0(char *, s32);
extern s32 func_088627AC(UnkObj_A_50_0 *);
extern void *func_08859B44(void *, s32, s32);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_088623DC(UnkObj_A_50 *, char *, UnkObj_A_50_0 *, void *);
extern void func_088642FC(UnkObj_A_80 *);
extern void func_0886789C(char *, char *, char *, float, float, float);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern s32 func_08862518(UnkObj_A_70 *, char *, char *, u8);

void func_08867D10(Unk08A62C5C *a0, char *a1)
{
    char *p;
    s32 n;
    float x, y, z;

    {
        s32 h;
        char *r;
        s32 t;
        p = func_088B89B0((char *)a0->unk80258[14], 0);
        h = *(u16 *)(p + 0x1C);
        t = func_088627AC((UnkObj_A_50_0 *)p) << 4;
        r = func_08859B44(&a0->unk80000, t + h * 8, 0x10);
        func_088623DC((UnkObj_A_50 *)(a1 + 0xF60), r, (UnkObj_A_50_0 *)p, func_08862710((UnkObj_A_50_0 *)p));
    }

    {
        char *r;
        char *m;
        p = func_088B89B0((char *)a0->unk80258[14], 1);
        n = *(s32 *)(p + 4);
        if (*(u32 *)p & 0x80000000) {
            n--;
        }
        r = func_08859B44(&a0->unk80000, n * 0x250, 0x10);
        z = *(float *)(a1 + 0xF78);
        y = *(float *)(a1 + 0xF74);
        x = *(float *)(a1 + 0xF70);
        m = a1 + 0xF80;
        if (m != 0) {
            func_088642FC((UnkObj_A_80 *)m);
            func_0886789C(m, p, r, x, y, z);
            func_088640F8((UnkObj_A_80 *)m, 0, 1.0f, 1.0f, 1.0f);
            func_088641C0((UnkObj_A_80 *)m);
        }
    }

    p = func_088B89B0((char *)a0->unk80258[14], 2);
    func_08862518((UnkObj_A_70 *)(a1 + 0x10C0), func_08859B44(&a0->unk80000, *(s32 *)(p + 8) << 5, 0x10), p, 0);
}
