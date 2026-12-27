/* unit_0886AD58: 0x0886AD58-0x0886AEEC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern Unk08A62C7C_768_0 *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
extern void func_0886AEEC(Unk08A62C7C *, UnkObj_A *);
extern u8 func_0886D644(Unk08A62C7C *, s16);
extern s32 func_0886E5BC(Unk08A62C7C *, s32);
extern void func_08870A80(Unk08A62C7C *, Unk08A62C7C_768_0 *, UnkObj_A *);
extern void func_0886BA50(Unk08A62C7C *, UnkObj_A *);

void func_0886AD58(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    Unk08A62C7C_768_0 *e;
    u16 *p;
    u16 v;

    if ((e = func_0886DD3C(arg0, arg1)) == 0) {
        return;
    }
    if (e->unk2E & 8) {
        func_0886AEEC(arg0, arg1);
        return;
    }
    arg0->unk350[arg1->unk1E8]++;
    p = &((u16 *)arg0->unk350)[arg1->unk1E8];
    if (*p > 9999) {
        *p = 9999;
    }
    if (func_0886D644(arg0, arg1->unk1E8) == 1) {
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
    func_0886AEEC(arg0, arg1);
    func_0886E5BC(arg0, arg1->unk1E8);
    if ((e->unk2E & 5) == 0) {
        func_08870A80(arg0, e, arg1);
        e->unk4--;
        func_0886BA50(arg0, arg1);
        if (e->unk4 > 0) {
            e->unk2E = 4;
        } else {
            e->unk34 = -1;
            e->unk2E = 1;
        }
    }
    e->unk2E |= 8;
}
