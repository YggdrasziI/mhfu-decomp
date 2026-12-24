/* unit_0886AD58: 0x0886AD58-0x0886AEEC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern char *func_0886DD3C(char *, UnkObj_A *);
extern void func_0886AEEC(char *, UnkObj_A *);
extern u8 func_0886D644(char *, s16);
extern s32 func_0886E5BC(char *, s32);
extern void func_08870A80(char *, char *, UnkObj_A *);
extern void func_0886BA50(char *, UnkObj_A *);

void func_0886AD58(char *arg0, UnkObj_A *arg1) {
    char *e;
    u16 *p;
    u16 v;

    if ((e = func_0886DD3C(arg0, arg1)) == 0) {
        return;
    }
    if (*(s16 *)(e + 0x2E) & 8) {
        func_0886AEEC(arg0, arg1);
        return;
    }
    ((u16 *)(arg0 + 0x350))[arg1->unk1E8]++;
    p = &((u16 *)(arg0 + 0x350))[arg1->unk1E8];
    if (*p > 9999) {
        *p = 9999;
    }
    if (func_0886D644(arg0, arg1->unk1E8) == 1) {
        p = &((u16 *)(arg0 + 0x134))[arg1->unk1E8];
        if (*p < arg1->unk274) {
            *p = arg1->unk274;
        }
        p = &((u16 *)(arg0 + 0x1E8))[arg1->unk1E8];
        v = *p;
        if (v == 0 || arg1->unk274 < v) {
            *p = arg1->unk274;
        }
    }
    func_0886AEEC(arg0, arg1);
    func_0886E5BC(arg0, arg1->unk1E8);
    if ((*(s16 *)(e + 0x2E) & 5) == 0) {
        func_08870A80(arg0, e, arg1);
        (*(s8 *)(e + 4))--;
        func_0886BA50(arg0, arg1);
        if (*(s8 *)(e + 4) > 0) {
            *(s16 *)(e + 0x2E) = 4;
        } else {
            *(s8 *)(e + 0x34) = -1;
            *(s16 *)(e + 0x2E) = 1;
        }
    }
    *(s16 *)(e + 0x2E) |= 8;
}
