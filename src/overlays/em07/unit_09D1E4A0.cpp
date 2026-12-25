/* unit_09D1E4A0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E4A0_em07.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E4A0_em07: module em07 (ULES01213). */
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_09AD0548(Unk09AC46B0 *);
extern void func_0886CE90(Unk08A62C7C *, s32, u16);
extern void func_0886CE4C(Unk08A62C7C *, s32, char *);
extern void func_09D1E728_em07(Unk09AC46B0 *, char *);
void func_09D1E4A0_em07(Unk089BE7F0 *arg0, s32 arg1);
}

void func_09D1E4A0_em07(Unk089BE7F0 *arg0, s32 arg1) {
    Unk089BE7F0_790 *p = &arg0->unk790;
    char buf[16];

    func_09AD0548(arg0);
    p->unk0 = 0;
    if (p->unk12 != -1) {
        func_0886CE90(D_08A62C7C, p->unk12, arg0->unk29A);
        func_09D1E728_em07(arg0, buf);
        func_0886CE4C(D_08A62C7C, p->unk12, buf);
    }
}
