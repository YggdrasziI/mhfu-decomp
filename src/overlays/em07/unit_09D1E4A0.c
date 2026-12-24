/* unit_09D1E4A0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E4A0_em07.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09D1E4A0_em07: module em07 (ULES01213). */
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;

extern Unk08A62C7C *D_08A62C7C;
extern void func_09AD0548(UnkObj_A *, s32);
extern void func_0886CE90(Unk08A62C7C *, s32, u16);
extern void func_0886CE4C(Unk08A62C7C *, s32, char *);
extern void func_09D1E728_em07(UnkObj_A *, char *);

void func_09D1E4A0_em07(char *arg0, s32 arg1) {
    char *p = arg0 + 0x790;
    char buf[16];

    func_09AD0548((UnkObj_A *)arg0, arg1);
    *p = 0;
    if (*(s8 *)(p + 0x12) != -1) {
        func_0886CE90(D_08A62C7C, *(s8 *)(p + 0x12), *(u16 *)(arg0 + 0x29A));
        func_09D1E728_em07((UnkObj_A *)arg0, buf);
        func_0886CE4C(D_08A62C7C, *(s8 *)(p + 0x12), buf);
    }
}
