/* unit_09D1AB28: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AB28_em55.
 * Same code as func_09D1E4A0_em07 (src/overlays/em07/unit_09D1E4A0.c) with other symbols and constants.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1AB28_em55: module em07 (ULES01213). */
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_09AD0548(Unk09AC46B0 *);
extern void func_0886CE90(Unk08A62C7C *, s32, u16);
extern void func_0886CE4C(Unk08A62C7C *, s32, char *);
extern void func_09D1ABA8_em55(char *, char *);
void func_09D1AB28_em55(Unk089BEE08 *arg0, s32 arg1);
}

void func_09D1AB28_em55(Unk089BEE08 *arg0, s32 arg1) {
    Unk089BEE08_790 *p = &arg0->unk790;
    char buf[16];

    func_09AD0548(arg0);
    p->unk0 = 0;
    if (p->unk23 != -1) {
        func_0886CE90(D_08A62C7C, p->unk23, arg0->unk29A);
        func_09D1ABA8_em55((char *)arg0, buf);
        func_0886CE4C(D_08A62C7C, p->unk23, buf);
    }
}
