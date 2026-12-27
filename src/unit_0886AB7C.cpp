/* unit_0886AB7C: 0x0886AB7C-0x0886AD0C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62C7C_768_0 *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
extern void func_0886AEEC(Unk08A62C7C *, UnkObj_A *);
extern void func_0886BA50(Unk08A62C7C *, UnkObj_A *);
extern void func_0886BD84(Unk08A62C7C *, u16);
extern u8 func_0886D644(Unk08A62C7C *, s16);
extern s32 func_0886AF2C(Unk08A62C7C *, s32);
extern void func_08870A2C(Unk08A62C7C *, Unk08A62C7C_768_0 *, UnkObj_A *);
void func_0886AB7C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
}

void func_0886AB7C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    Unk08A62C7C_768_0 *e;
    u16 *p;
    u16 v;

    if ((e = func_0886DD3C(arg0, arg1)) != 0) {
        if (e->unk2E & 5) {
            func_0886AEEC(arg0, arg1);
            return;
        }
        e->unk4 = e->unk4 - 1;
        func_0886BA50(arg0, arg1);
        func_0886BD84(arg0, arg1->unk1E8);
        arg0->unk29C[arg1->unk1E8] += 1;
        p = &((u16 *)arg0->unk29C)[arg1->unk1E8];
        if (*p > 9999) {
            *p = 9999;
        }
        if ((u8)func_0886D644(arg0, arg1->unk1E8) == 1) {
            p = &((u16 *)arg0->unk134)[arg1->unk1E8];
            if (*p < arg1->unk274) {
                *p = arg1->unk274;
            }
            p = &((u16 *)arg0->unk1E8)[arg1->unk1E8];
            v = *p;
            if (v == 0 || arg1->unk274 < v) {
                *p = arg1->unk274;
            }
        }
        if (e->unk4 > 0) {
            e->unk2E = 4;
        } else {
            e->unk34 = -1;
            e->unk2E = 1;
        }
        func_0886AEEC(arg0, arg1);
        func_0886AF2C(arg0, arg1->unk1E8);
        if (arg1->unk6DB != 0) {
            func_08870A2C(arg0, e, arg1);
        }
    }
}
