/* unit_0886D168: 0x0886D168-0x0886D248 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_stage.h"
#include "unk_quest.h"

/* func_0886D168 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk09C121B0 *D_09C121B0;
extern char D_08A62C9C;
extern Unk09A4F060 *D_09A4F060;
extern void func_09AD7C88(Unk09AC46B0 *, s8);
extern void func_0886CE10(Unk08A62C7C *, s32);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_0886D168(Unk08A62C7C *arg0) {
    s32 i;
    s32 j;
    char *e;

    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0, i);
        if (e != 0 && *(s8 *)(e + 0x630) != -1) {
            func_09AD7C88((Unk09AC46B0 *)e, *(s8 *)(e + 0x630));
        }
    }
    for (j = arg0->unk21 - 1; j >= 0; j--) {
        s8 k = *(&D_08A62C9C + j);
        if ((D_09A4F060->unk4[k].unk1A & 1) == 0) {
            func_0886CE10(arg0, k);
        }
    }
}
